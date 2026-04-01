using CopilotLogin.Services;
using Microsoft.Extensions.DependencyInjection;
using Microsoft.Extensions.Hosting;

namespace CopilotLogin
{
    internal static class Program
    {
        /// <summary>
        ///  The main entry point for the application.
        /// </summary>
        [STAThread]
        static void Main()
        {
            // To customize application configuration such as set high DPI settings or default font,
            // see https://aka.ms/applicationconfiguration.

            var host = Host.CreateDefaultBuilder();
            host.ConfigureServices((context, services) =>
            {
                services.AddSingleton<formMain>();
                services.AddSingleton<ICopilotService, CopilotService>();
                services.AddHttpClient();
                services.AddHostedService<FormService>();
            });
            var a = host.Start();
        }
    }

    public class FormService(formMain formMain) : IHostedService
    {
        public Task StartAsync(CancellationToken cancellationToken)
        {
            Application.Run(formMain);
            return Task.CompletedTask;
        }

        public Task StopAsync(CancellationToken cancellationToken)
        {
            return Task.CompletedTask;
        }
    }
}