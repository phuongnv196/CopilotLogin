using Newtonsoft.Json;

namespace CopilotLogin.Models
{
    public class ClientMessage<T>
    {
        [JsonProperty("method")]
        public string Method { get; set; }

        [JsonProperty("data")]
        public T? Data { get; set; }
    }
}
