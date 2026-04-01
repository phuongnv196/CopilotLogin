using Newtonsoft.Json;

namespace CopilotLogin.Models
{
    public class AllowedToggles
    {
        [JsonProperty("textTraining")]
        public bool TextTraining { get; set; }
        [JsonProperty("voiceTraining")]
        public bool VoiceTraining { get; set; }
        [JsonProperty("personalization")]
        public bool Personalization { get; set; }
        [JsonProperty("adsPersonalization")]
        public bool AdsPersonalization { get; set; }
    }

    public class RemainingUsage
    {
        [JsonProperty("reasoningCalls")]
        public int ReasoningCalls { get; set; }
        [JsonProperty("podcastGenerations")]
        public int PodcastGenerations { get; set; }
        [JsonProperty("researchCalls")]
        public int ResearchCalls { get; set; }
        [JsonProperty("taskCreations")]
        public int TaskCreations { get; set; }
        [JsonProperty("taskBudgetFreePercentage")]
        public int TaskBudgetFreePercentage { get; set; }
        [JsonProperty("taskBudgetPercentage")]
        public int TaskBudgetPercentage { get; set; }
        [JsonProperty("visionCallSeconds")]
        public int VisionCallSeconds { get; set; }
        [JsonProperty("videoGenerations")]
        public int VideoGenerations { get; set; }
    }

    public class Subscription
    {
        [JsonProperty("tier")]
        public string? Tier { get; set; }
        [JsonProperty("channel")]
        public string? Channel { get; set; }
        [JsonProperty("isAutoRenew")]
        public bool IsAutoRenew { get; set; }
    }

    public class TasksDisclaimer
    {
        [JsonProperty("consentType")]
        public string? ConsentType { get; set; }
        [JsonProperty("version")]
        public string? Version { get; set; }
    }

    public class RequiredConsents
    {
        [JsonProperty("vision")]
        public object? Vision { get; set; }
        [JsonProperty("portrait")]
        public object? Portrait { get; set; }
        [JsonProperty("compliance")]
        public object? Compliance { get; set; }
        [JsonProperty("healthSpace")]
        public object? HealthSpace { get; set; }
        [JsonProperty("tasksDisclaimer")]
        public TasksDisclaimer? TasksDisclaimer { get; set; }
    }

    public class UserResponse
    {
        [JsonProperty("id")]
        public string? Id { get; set; }
        [JsonProperty("firstName")]
        public string? FirstName { get; set; }
        [JsonProperty("preferredName")]
        public string? PreferredName { get; set; }
        [JsonProperty("anid")]
        public string? Anid { get; set; }
        [JsonProperty("isPro")]
        public bool IsPro { get; set; }
        [JsonProperty("regionCode")]
        public string? RegionCode { get; set; }
        [JsonProperty("inEeaPlusRegion")]
        public bool InEeaPlusRegion { get; set; }
        [JsonProperty("inGdprRegion")]
        public bool InGdprRegion { get; set; }
        [JsonProperty("isHistoryMigrationPending")]
        public bool IsHistoryMigrationPending { get; set; }
        [JsonProperty("isEligibleForFreeTrial")]
        public bool IsEligibleForFreeTrial { get; set; }
        [JsonProperty("isInsider")]
        public bool IsInsider { get; set; }
        [JsonProperty("ageGroup")]
        public string? AgeGroup { get; set; }
        [JsonProperty("allowedToggles")]
        public AllowedToggles? AllowedToggles { get; set; }
        [JsonProperty("remainingUsage")]
        public RemainingUsage? RemainingUsage { get; set; }
        [JsonProperty("accountTier")]
        public string? AccountTier { get; set; }
        [JsonProperty("subscriptions")]
        public List<Subscription>? Subscriptions { get; set; }
        [JsonProperty("requiredConsents")]
        public RequiredConsents? RequiredConsents { get; set; }
        [JsonProperty("privacyRequirement")]
        public object? PrivacyRequirement { get; set; }
    }
}
