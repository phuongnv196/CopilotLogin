namespace CopilotLogin.Services
{
    public interface IHttpClientFactory
    {
        HttpClient CreateHttpClient(string name, Action<HttpClient>? options = null);

        HttpClient GetHttpClient(string name);
    }
}
