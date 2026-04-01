using Newtonsoft.Json;

namespace CopilotLogin.Models
{
    public class CommonSocketEvent
    {
        [JsonProperty("event")]
        public string? Event { get; set; }

        [JsonProperty("requestId")]
        public string? RequestId { get; set; }

        [JsonProperty("id")]
        public string? Id { get; set; }

        [JsonProperty("conversationId")]
        public string? ConversationId { get; set; }

        [JsonProperty("messageId")]
        public string? MessageId { get; set; }

        [JsonProperty("createdAt")]
        public DateTimeOffset? CreatedAt { get; set; }

        [JsonProperty("mode")]
        public string? Mode { get; set; }

        [JsonProperty("partId")]
        public string? PartId { get; set; }

        [JsonProperty("text")]
        public string? Text { get; set; }

        [JsonProperty("title")]
        public string? Title { get; set; }
    }
}