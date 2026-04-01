using CopilotLogin.Models;
using Newtonsoft.Json;
using Newtonsoft.Json.Linq;
using System.Text;
using System.Net.WebSockets;

namespace CopilotLogin.Services
{
    public class CopilotService : ICopilotService
    {
        private readonly HttpClient _httpClient;
        private TokenResponse _tokenResponse = new TokenResponse();
        public CopilotService(IHttpClientFactory httpClientFactory)
        {
            _httpClient = httpClientFactory.CreateHttpClient(nameof(CopilotService));
            _httpClient.BaseAddress = new Uri("https://copilot.microsoft.com/c/api/");
        }

        public void SetTokenResponse(TokenResponse tokenResponse)
        {
            _tokenResponse = tokenResponse;
            _httpClient.DefaultRequestHeaders.Authorization = new System.Net.Http.Headers.AuthenticationHeaderValue("Bearer", tokenResponse.AccessToken);
        }

        public async Task<UserResponse?> GetUserInformation()
        {
            var responseMessage = await _httpClient.GetAsync("user?api-version=4");

            if (responseMessage.IsSuccessStatusCode)
            {
                var content = await responseMessage.Content.ReadAsStringAsync();
                return JsonConvert.DeserializeObject<UserResponse>(content);
            }
            
            return null;
        }

        public async Task<CreateConversationResponse?> CreateConversation()
        {
            var responseMessage = await _httpClient.PostAsync("conversations?ncedge=1&channel=edge", null);
            if (responseMessage.IsSuccessStatusCode) {
                var content = await responseMessage.Content.ReadAsStringAsync();
                return JsonConvert.DeserializeObject<CreateConversationResponse>(content);
            }
            return null;
        }

        public async Task SendMessage(SendMessageRequest message, Action<CommonSocketEvent> action)
        {
            if (string.IsNullOrWhiteSpace(_tokenResponse.AccessToken))
            {
                return;
            }

            CreateConversationResponse? conversation = null;
            if (message?.ConversationId == null)
            {
                conversation = await CreateConversation();
                if (conversation == null)
                {
                    return;
                }
            }

            
            var messageJObject = JObject.FromObject(message);
            messageJObject["conversationId"] = message?.ConversationId ?? conversation.ConversationId;

            using var webSocket = new ClientWebSocket();
            var encodedToken = Uri.EscapeDataString(_tokenResponse.AccessToken);
            var socketUri = new Uri($"wss://copilot.microsoft.com/c/api/chat?api-version=2&accessToken={encodedToken}&ncedge=1&channel=edge");

            await webSocket.ConnectAsync(socketUri, CancellationToken.None);
            if (webSocket.State != WebSocketState.Open)
            {
                action?.Invoke(new CommonSocketEvent { Event = "error", Text = "Failed to connect to WebSocket." });
                await DeleteConversation(conversation.ConversationId);
                return;
            }

            var payload = messageJObject.ToString(Formatting.None);
            var payloadBytes = Encoding.UTF8.GetBytes(payload);
            await webSocket.SendAsync(
                new ArraySegment<byte>(payloadBytes),
                WebSocketMessageType.Text,
                true,
                CancellationToken.None);

            await ReceiveMessages(webSocket, action, TimeSpan.FromSeconds(120));
        }

        private async Task ReceiveMessages(ClientWebSocket webSocket, Action<CommonSocketEvent> action, TimeSpan timeout)
        {
            var messages = new List<CommonSocketEvent>();
            var buffer = new byte[8192];
            using var cts = new CancellationTokenSource(timeout);

            while (webSocket.State == WebSocketState.Open && !cts.IsCancellationRequested)
            {
                using var messageStream = new MemoryStream();
                WebSocketReceiveResult result;

                do
                {
                    result = await webSocket.ReceiveAsync(new ArraySegment<byte>(buffer), cts.Token);
                    if (result.MessageType == WebSocketMessageType.Close)
                    {
                        await webSocket.CloseAsync(WebSocketCloseStatus.NormalClosure, "done", CancellationToken.None);
                    }

                    if (result.Count > 0)
                    {
                        messageStream.Write(buffer, 0, result.Count);
                    }
                }
                while (!result.EndOfMessage);

                var text = Encoding.UTF8.GetString(messageStream.ToArray());
                if (!string.IsNullOrWhiteSpace(text) && text.StartsWith("{") && text.EndsWith("}"))
                {
                    var messageResult = JsonConvert.DeserializeObject<CommonSocketEvent>(text);
                    if (messageResult != null)
                    {
                        action?.Invoke(messageResult);
                    }

                    if (messageResult?.Event == "done" || messageResult?.Event == "error")
                    {
                        await webSocket.CloseAsync(WebSocketCloseStatus.NormalClosure, "done", CancellationToken.None);
                    }
                }
            }
        }

        public async Task DeleteConversation(string conversationId)
        {
            await _httpClient.DeleteAsync($"conversations/{conversationId}");
        }

        public async Task<CreateAttachmentResponse?> Attachment(FileStream fileStream)
        {
            using var multipartContent = new MultipartFormDataContent();
            using var fileContent = new StreamContent(fileStream);

            var fileName = Path.GetFileName(fileStream.Name);
            var mediaType = GetMediaTypeFromFileName(fileName);

            fileContent.Headers.ContentType = new System.Net.Http.Headers.MediaTypeHeaderValue(mediaType);
            multipartContent.Add(fileContent, "file", fileName);

            var responseMessage = await _httpClient.PostAsync("attachments", multipartContent);

            if (responseMessage.IsSuccessStatusCode)
            {
                var content = await responseMessage.Content.ReadAsStringAsync();
                return JsonConvert.DeserializeObject<CreateAttachmentResponse>(content);
            }
            return null;
        }

        private static string GetMediaTypeFromFileName(string fileName)
        {
            var extension = Path.GetExtension(fileName).ToLowerInvariant();
            return extension switch
            {
                ".png" => "image/png",
                ".jpg" or ".jpeg" => "image/jpeg",
                ".gif" => "image/gif",
                ".webp" => "image/webp",
                ".bmp" => "image/bmp",
                ".svg" => "image/svg+xml",
                ".pdf" => "application/pdf",
                ".txt" or ".c" or ".cs" or ".html" or ".js" or ".css" or ".java" => "text/plain",
                ".json" => "application/json",
                _ => "application/octet-stream"
            };
        }
    }
}
