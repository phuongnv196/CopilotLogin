using Newtonsoft.Json;

namespace CopilotLogin.Models
{
    public class AdditionalTab
    {
        [JsonProperty("pageUrl")]
        public string PageUrl { get; set; }

        [JsonProperty("pageTitle")]
        public string PageTitle { get; set; }

        [JsonProperty("pageContent")]
        public string PageContent { get; set; }

        [JsonProperty("pageType")]
        public string PageType { get; set; } = "ContextDocumentTypeNotYetDetermined";

        [JsonProperty("tabId")]
        public int TabId { get; set; }

        [JsonProperty("windowId")]
        public int WindowId { get; set; }

        [JsonProperty("lastAccessedTime")]
        public long LastAccessedTime { get; set; }
    }

    public class Content
    {
        [JsonProperty("type")]
        public string Type { get; set; } = "text";

        [JsonProperty("text")]
        public string Text { get; set; }

        [JsonProperty("attachmentId")]
        public string? AttachmentId { get; set; }

        [JsonProperty("url")]
        public string? Url { get; set; }
        [JsonProperty("fileName")]
        public string? FileName { get; set; }
    }

    public class Context
    {
        [JsonProperty("edge")]
        public Edge Edge { get; set; } = new Edge();
    }

    public class Edge
    {
        [JsonProperty("pageContent")]
        public string PageContent { get; set; }

        [JsonProperty("pageTitle")]
        public string PageTitle { get; set; }

        [JsonProperty("pageUrl")]
        public string PageUrl { get; set; }

        [JsonProperty("pageType")]
        public string PageType { get; set; } = "ContextDocumentTypeNotYetDetermined";

        [JsonProperty("additionalTabs")]
        public List<AdditionalTab> AdditionalTabs { get; set; } = new List<AdditionalTab>();

        [JsonProperty("additionalTabsMode")]
        public string AdditionalTabsMode { get; set; } = "autoLazy";
    }

    public class SendMessageRequest
    {
        [JsonProperty("event")]
        public string Event { get; set; } = "send";

        [JsonProperty("conversationId")]
        public string ConversationId { get; set; }

        [JsonProperty("content")]
        public List<Content> Content { get; set; } = new List<Content>();

        [JsonProperty("mode")]
        public string Mode { get; set; } = "smart";

        [JsonProperty("context")]
        public Context Context { get; set; } = new Context();
    }
}
