using Newtonsoft.Json;

namespace CopilotLogin.Models
{
    public class CreateAttachmentResponse
    {
        [JsonProperty("id")]
        public string Id { get; set; }
        [JsonProperty("url")]
        public string Url { get; set; }
        [JsonProperty("expiresAt")]
        public DateTime ExpiresAt { get; set; }
    }
}
