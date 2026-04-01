using Microsoft.Extensions.DependencyInjection;

namespace CopilotLogin.Services
{
    public class HttpClientFactory : IHttpClientFactory
    {
        private static readonly Dictionary<string, HttpClient> _httpClients = new Dictionary<string, HttpClient>();
        public HttpClient CreateHttpClient(string name, Action<HttpClient>? options = null)
        {
            if (!_httpClients.ContainsKey(name))
            {
                _httpClients.Add(name, new HttpClient());
                options?.Invoke(_httpClients[name]);
            }
            else
            {
                options?.Invoke(_httpClients[name]);
            }
            return _httpClients[name];
        }

        public HttpClient GetHttpClient(string name)
        {
            if (_httpClients.ContainsKey(name))
            {
                return _httpClients[name];
            }
            throw new InvalidOperationException($"HttpClient with name '{name}' does not exist.");
        }
    }

    public static class HttpClientFactoryExtensions
    {
        public static IServiceCollection AddHttpClient(this IServiceCollection services, Func<IServiceProvider, HttpClientFactory>? options = null)
        {
            if (options is not null)
            {
                services.AddSingleton<IHttpClientFactory, HttpClientFactory>(options);
            }
            else
            {
                services.AddSingleton<IHttpClientFactory, HttpClientFactory>();
            }
            return services;
        }
    }
}
