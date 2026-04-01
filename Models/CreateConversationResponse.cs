using Newtonsoft.Json;

namespace CopilotLogin.Models
{
    public class CreateConversationResponse
    {
        [JsonProperty("id")]
        public required string ConversationId { get; set; }
        [JsonProperty("type")]
        public required string Type { get; set; }
        [JsonProperty("group")]
        public string? Group { get; set; }
        [JsonProperty("title")]
        public string? Title { get; set; }
        [JsonProperty("updatedAt")]
        public DateTime? UpdatedAt { get; set; }
        [JsonProperty("continuedAt")]
        public DateTime? ContinuedAt { get; set; }
        [JsonProperty("isPinned")]
        public bool IsPinned { get; set; }
        [JsonProperty("hasUnreadMessages")]
        public bool HasUnreadMessages { get; set; }
    }
}
