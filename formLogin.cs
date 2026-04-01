using CopilotLogin.Models;
using Microsoft.Web.WebView2.Core;
using Newtonsoft.Json;
using System.Text.Json;
using System.ComponentModel;

namespace CopilotLogin
{
    public partial class formLogin : Form
    {
        [DesignerSerializationVisibility(DesignerSerializationVisibility.Hidden)]
        public TokenResponse TokenResponse { get; set; }
        private int timeoutCounter = 0;
        private bool isLoginInitiated = false;

        public formLogin()
        {
            InitializeComponent();
            webView21.Dock = DockStyle.Fill;
            webView21.EnsureCoreWebView2Async();
            webView21.CoreWebView2InitializationCompleted += WebView21_CoreWebView2InitializationCompleted;
            panel1.Dock = webView21.Dock = DockStyle.Fill;
        }

        private async void WebView21_CoreWebView2InitializationCompleted(object sender, CoreWebView2InitializationCompletedEventArgs e)
        {
            if (e.IsSuccess)
            {
                await webView21.CoreWebView2.Profile.ClearBrowsingDataAsync();
                webView21.CoreWebView2.AddWebResourceRequestedFilter("https://login.microsoftonline.com/common/oauth2/v2.0/token*", CoreWebView2WebResourceContext.All);
                webView21.CoreWebView2.WebResourceRequested += CoreWebView2_WebResourceRequested;
                webView21.CoreWebView2.WebResourceResponseReceived += CoreWebView2_WebResourceResponseReceived;
                webView21.CoreWebView2.Navigate("https://copilot.microsoft.com");
                webView21.CoreWebView2.NavigationCompleted += CoreWebView2_NavigationCompleted;
                webView21.WebMessageReceived += WebView21_WebMessageReceived;
            }
        }

        private void WebView21_WebMessageReceived(object? sender, CoreWebView2WebMessageReceivedEventArgs e)
        {
            var messageString = e.TryGetWebMessageAsString();
            if (!string.IsNullOrWhiteSpace(messageString))
            {
                var message = JsonConvert.DeserializeObject<ClientMessage<string>>(messageString);
                if (message?.Method == "loginInitiated")
                {
                    isLoginInitiated = true;
                    panel1.Hide();
                }
            }
        }

        private async void CoreWebView2_NavigationCompleted(object? sender, CoreWebView2NavigationCompletedEventArgs e)
        {
            await webView21.CoreWebView2.ExecuteScriptAsync(@"
                    if (!localStorage.getItem('isAuthenticated')) {
                        const clickLoginButton = () => {
                            document.querySelector('button[data-testid=sidebar-settings-button').click();
                            setTimeout(function () {
                                document.querySelector('button[data-testid=connect-account-button').click();
                            }, 500);

                            setTimeout(function () {
                                document.querySelector('button[data-testid=msa-sign-in-button').click();
                                localStorage.setItem('isAuthenticated', 'true');
                                window.chrome.webview.postMessage(JSON.stringify({ method: 'loginInitiated', data: 'success' }));
                            }, 1000);
                        }

                        var intervalCheckButtonLogin = setInterval(function() {
                            var signInButton = document.querySelector('button[data-testid=sidebar-settings-button');
                            document.querySelector('button[data-testid=sidebar-guest-sign-in-button')?.click();
                            if (signInButton) {
                                clickLoginButton();
                                clearInterval(intervalCheckButtonLogin);
                            }
                        }, 200);
                    }
                ");
        }

        private void CoreWebView2_WebResourceRequested(object sender, CoreWebView2WebResourceRequestedEventArgs e)
        {
            // Request filter - can modify request if needed
            // For now, just log or something
        }

        private async void CoreWebView2_WebResourceResponseReceived(object sender, CoreWebView2WebResourceResponseReceivedEventArgs e)
        {
            if (e.Request.Uri.StartsWith("https://login.microsoftonline.com/common/oauth2/v2.0/token"))
            {
                var response = e.Response;
                if (response.StatusCode == 200)
                {
                    var content = await response.GetContentAsync();
                    using var reader = new StreamReader(content);
                    var json = await reader.ReadToEndAsync();
                    var tokenResponse = JsonConvert.DeserializeObject<TokenResponse>(json);
                    if (tokenResponse?.AccessToken != null)
                    {
                        this.TokenResponse = tokenResponse;
                        this.DialogResult = DialogResult.OK;
                        this.Close();
                    }
                }
            }
        }

        private void timer1_Tick(object sender, EventArgs e)
        {
            timeoutCounter++;

            if (timeoutCounter == 1)
            {
                panel1.Show();
            }

            if (timeoutCounter % 30 == 0 && !isLoginInitiated)
            {
                webView21.CoreWebView2.Reload();
            }

            if (timeoutCounter >= 60)
            {
                timer1.Stop();
                MessageBox.Show("Login timed out. Please try again.", "Timeout", MessageBoxButtons.OK, MessageBoxIcon.Warning);
                this.DialogResult = DialogResult.Cancel;
                this.Close();
            }
        }
    }
}
