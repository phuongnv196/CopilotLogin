using CopilotLogin.Models;
using System.Net.WebSockets;

namespace CopilotLogin.Services
{
    public interface ICopilotService
    {
        void SetTokenResponse(TokenResponse tokenResponse);
        Task<UserResponse?> GetUserInformation();
        Task<CreateConversationResponse?> CreateConversation();
        Task SendMessage(SendMessageRequest message, Action<CommonSocketEvent> action);
        Task DeleteConversation(string conversationId);
        Task<CreateAttachmentResponse?> Attachment(FileStream fileStream);
    }
}
