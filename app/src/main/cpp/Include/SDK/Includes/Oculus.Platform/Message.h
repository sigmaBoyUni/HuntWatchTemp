#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Message : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Message", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: Oculus.Platform.Message/MessageType */
			template <typename T = BNM::Types::uint> T type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Platform.Message/MessageType */
			void set_type(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T requestID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set_requestID(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("requestID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Platform.Models.Error */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T error() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("error");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Platform.Models.Error */
			void set_error(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("error");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Platform.Message/ExtraMessageTypesHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T $HandleExtraMessageTypes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandleExtraMessageTypes$");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Platform.Message/ExtraMessageTypesHandler */
			static void set_$HandleExtraMessageTypes$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$HandleExtraMessageTypes$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Message/MessageType */
			template <typename T = BNM::Types::uint> T get_Type() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Type", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T get_RequestID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.Error */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.HttpTransferUpdate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHttpTransferUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHttpTransferUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.PlatformInitialize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPlatformInitialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlatformInitialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AbuseReportRecording */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAbuseReportRecording() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAbuseReportRecording", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AchievementDefinitionList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAchievementDefinitions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementDefinitions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AchievementProgressList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAchievementProgressList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementProgressList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AchievementUpdate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAchievementUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AppDownloadProgressResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAppDownloadProgressResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppDownloadProgressResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AppDownloadResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAppDownloadResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppDownloadResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.ApplicationInviteList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetApplicationInviteList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationInviteList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.ApplicationVersion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetApplicationVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AssetDetails */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAssetDetails() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssetDetails", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AssetDetailsList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAssetDetailsList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssetDetailsList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AssetFileDeleteResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAssetFileDeleteResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssetFileDeleteResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AssetFileDownloadCancelResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAssetFileDownloadCancelResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssetFileDownloadCancelResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AssetFileDownloadResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAssetFileDownloadResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssetFileDownloadResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AssetFileDownloadUpdate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAssetFileDownloadUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssetFileDownloadUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.AvatarEditorResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAvatarEditorResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAvatarEditorResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.BlockedUserList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBlockedUserList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlockedUserList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.Challenge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChallenge() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChallenge", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.ChallengeEntryList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChallengeEntryList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChallengeEntryList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.ChallengeList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChallengeList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChallengeList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T GetDataStore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataStore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.DestinationList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDestinationList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDestinationList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.GroupPresenceJoinIntent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGroupPresenceJoinIntent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGroupPresenceJoinIntent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.GroupPresenceLeaveIntent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGroupPresenceLeaveIntent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGroupPresenceLeaveIntent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.InstalledApplicationList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetInstalledApplicationList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstalledApplicationList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.InvitePanelResultInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetInvitePanelResultInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvitePanelResultInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LaunchBlockFlowResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLaunchBlockFlowResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLaunchBlockFlowResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LaunchFriendRequestFlowResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLaunchFriendRequestFlowResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLaunchFriendRequestFlowResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LaunchInvitePanelFlowResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLaunchInvitePanelFlowResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLaunchInvitePanelFlowResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LaunchReportFlowResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLaunchReportFlowResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLaunchReportFlowResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LaunchUnblockFlowResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLaunchUnblockFlowResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLaunchUnblockFlowResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetLeaderboardDidUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardDidUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LeaderboardEntryList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLeaderboardEntryList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardEntryList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LeaderboardList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLeaderboardList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LinkedAccountList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLinkedAccountList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinkedAccountList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LivestreamingApplicationStatus */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLivestreamingApplicationStatus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLivestreamingApplicationStatus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LivestreamingStartResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLivestreamingStartResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLivestreamingStartResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LivestreamingStatus */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLivestreamingStatus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLivestreamingStatus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.LivestreamingVideoStats */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLivestreamingVideoStats() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLivestreamingVideoStats", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.MicrophoneAvailabilityState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMicrophoneAvailabilityState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMicrophoneAvailabilityState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.NetSyncConnection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNetSyncConnection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNetSyncConnection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.NetSyncSessionList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNetSyncSessionList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNetSyncSessionList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.NetSyncSessionsChangedNotification */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNetSyncSessionsChangedNotification() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNetSyncSessionsChangedNotification", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.NetSyncSetSessionPropertyResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNetSyncSetSessionPropertyResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNetSyncSetSessionPropertyResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.NetSyncVoipAttenuationValueList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNetSyncVoipAttenuationValueList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNetSyncVoipAttenuationValueList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.OrgScopedID */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrgScopedID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrgScopedID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.Party */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetParty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.PartyID */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPartyID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPartyID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.PartyUpdateNotification */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPartyUpdateNotification() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPartyUpdateNotification", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.PidList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPidList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPidList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.ProductList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProductList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProductList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.Purchase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPurchase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPurchase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.PurchaseList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPurchaseList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPurchaseList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.RejoinDialogResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRejoinDialogResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRejoinDialogResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.SdkAccountList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSdkAccountList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSdkAccountList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.SendInvitesResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSendInvitesResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSendInvitesResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.ShareMediaResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetShareMediaResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetShareMediaResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.SystemVoipState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSystemVoipState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemVoipState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.User */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUser() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUser", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.UserAccountAgeCategory */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUserAccountAgeCategory() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserAccountAgeCategory", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.UserCapabilityList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUserCapabilityList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserCapabilityList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.UserDataStoreUpdateResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUserDataStoreUpdateResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserDataStoreUpdateResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.UserList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUserList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.UserProof */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUserProof() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserProof", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Models.UserReportID */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUserReportID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserReportID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Message */
			template <typename T = Oculus::Platform::Message*> static T ParseMessageHandle(BNM::Types::nuint messageHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseMessageHandle", 1);
				return __bnm__method__(messageHandle);
			}
			/* @brief Orig Type: Oculus.Platform.Message */
			template <typename T = Oculus::Platform::Message*> static T PopMessage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopMessage", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_HandleExtraMessageTypes(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandleExtraMessageTypes", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Oculus.Platform.Message/ExtraMessageTypesHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_HandleExtraMessageTypes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandleExtraMessageTypes", 0);
				return __bnm__method__();
			}
			
		};
	}
}
