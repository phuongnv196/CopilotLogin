using CopilotLogin.Models;
using CopilotLogin.Services;
using Microsoft.VisualBasic.Logging;

namespace CopilotLogin
{
    public partial class formMain : Form
    {
        private readonly ICopilotService _copilotService;
        private UserResponse? _userInformation;
        private formLogin _login = new formLogin();
        CreateConversationResponse? conversation = null;
        public formMain(ICopilotService copilotService)
        {
            InitializeComponent();
            _copilotService = copilotService;
            this.Load += FormMain_Load;
            _login.FormClosing += async (s, e) => {
                if (_login.DialogResult == DialogResult.OK)
                {
                    _copilotService.SetTokenResponse(_login.TokenResponse);
                    _userInformation = await _copilotService.GetUserInformation();
                    _ = this.Invoke(async () =>
                    {
                        conversation = await _copilotService.CreateConversation();
                        label1.Text = $"Hello, {_userInformation?.FirstName} {conversation.ConversationId}";
                    });
                }
            };
        }

        private void FormMain_Load(object? sender, EventArgs e)
        {
            this.Invoke(async () => {
                _userInformation = await _copilotService.GetUserInformation();
                if (_userInformation?.FirstName == null)
                {
                    _login.ShowDialog();
                }
            });
        }

        private async void button1_Click(object sender, EventArgs e)
        {
            var a = await _copilotService.Attachment(new FileStream("SegoeUISymbol.c", FileMode.Open));

            var callback = new Action<CommonSocketEvent>(message => {
                if (message?.Event == "appendText")
                {
                    this.Invoke(() => {
                        textBox2.AppendText(message.Text);
                    });
                }

                if (message?.Event == "done")
                {
                    //_copilotService.DeleteConversation(conversation.ConversationId);
                }
            });

            /*
             {"event":"send","conversationId":"bpKWhscWyGj9jijhPNRvZ","content":[{"type":"document","attachmentId":"3nnf7pCPQbezwpwxtFBGo"},{"type":"image","url":"/attachments/aKQH7TnrWLaaMAgo36ADH.png","fileName":"map (1).png"},{"type":"text","text":"test"}],"mode":"smart","context":{}}
             */

            await _copilotService.SendMessage(new SendMessageRequest {
                ConversationId = conversation.ConversationId,
                Content = new List<Content>
                {
                    new Content { Type = "document", AttachmentId = a.Id },
                    new Content { Type = "text", Text = textBox1.Text },
                }
            }, callback);
        }
    }
}
