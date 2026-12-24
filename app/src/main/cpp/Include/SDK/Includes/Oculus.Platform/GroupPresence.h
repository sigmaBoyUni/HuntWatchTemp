#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class GroupPresence

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "GroupPresence", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetInvitableUsers(BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvitableUsers", 1);
				return __bnm__method__(options);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ApplicationInviteList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetSentInvites() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSentInvites", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.InvitePanelResultInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T LaunchInvitePanel(BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchInvitePanel", 1);
				return __bnm__method__(options);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LaunchMultiplayerErrorDialog(BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchMultiplayerErrorDialog", 1);
				return __bnm__method__(options);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.RejoinDialogResult> */
			template <typename T = void* /*GENERICTYPE*/> static T LaunchRejoinDialog(BNM::Structures::Mono::String* lobby_session_id, BNM::Structures::Mono::String* match_session_id, BNM::Structures::Mono::String* destination_api_name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchRejoinDialog", 3);
				return __bnm__method__(lobby_session_id, match_session_id, destination_api_name);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LaunchRosterPanel(BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchRosterPanel", 1);
				return __bnm__method__(options);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.SendInvitesResult> */
			template <typename T = void* /*GENERICTYPE*/> static T SendInvites(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* userIDs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendInvites", 1);
				return __bnm__method__(userIDs);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Set(BNM::IL2CPP::Il2CppObject* groupPresenceOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 1);
				return __bnm__method__(groupPresenceOptions);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetDeeplinkMessageOverride(BNM::Structures::Mono::String* deeplink_message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDeeplinkMessageOverride", 1);
				return __bnm__method__(deeplink_message);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetDestination(BNM::Structures::Mono::String* api_name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDestination", 1);
				return __bnm__method__(api_name);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetIsJoinable(bool is_joinable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIsJoinable", 1);
				return __bnm__method__(is_joinable);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetLobbySession(BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLobbySession", 1);
				return __bnm__method__(id);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetMatchSession(BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMatchSession", 1);
				return __bnm__method__(id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetInvitationsSentNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInvitationsSentNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetJoinIntentReceivedNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetJoinIntentReceivedNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetLeaveIntentReceivedNotificationCallback(void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLeaveIntentReceivedNotificationCallback", 1);
				return __bnm__method__(callback);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ApplicationInviteList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextApplicationInviteListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextApplicationInviteListPage", 1);
				return __bnm__method__(list);
			}
			
		};
	}
}
