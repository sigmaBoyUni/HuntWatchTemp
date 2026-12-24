#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Users

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Users", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetLoggedInUserLocale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLoggedInUserLocale", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.User> */
			template <typename T = void* /*GENERICTYPE*/> static T Get(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T GetAccessToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAccessToken", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.BlockedUserList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetBlockedUsers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlockedUsers", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.User> */
			template <typename T = void* /*GENERICTYPE*/> static T GetLoggedInUser() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLoggedInUser", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetLoggedInUserFriends() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLoggedInUserFriends", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.OrgScopedID> */
			template <typename T = void* /*GENERICTYPE*/> static T GetOrgScopedID(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrgScopedID", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.SdkAccountList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetSdkAccounts() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSdkAccounts", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserProof> */
			template <typename T = void* /*GENERICTYPE*/> static T GetUserProof() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserProof", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LaunchBlockFlowResult> */
			template <typename T = void* /*GENERICTYPE*/> static T LaunchBlockFlow(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchBlockFlow", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LaunchFriendRequestFlowResult> */
			template <typename T = void* /*GENERICTYPE*/> static T LaunchFriendRequestFlow(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchFriendRequestFlow", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LaunchUnblockFlowResult> */
			template <typename T = void* /*GENERICTYPE*/> static T LaunchUnblockFlow(BNM::Types::ulong userID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchUnblockFlow", 1);
				return __bnm__method__(userID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.BlockedUserList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextBlockedUserListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextBlockedUserListPage", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextUserListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextUserListPage", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserCapabilityList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextUserCapabilityListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextUserCapabilityListPage", 1);
				return __bnm__method__(list);
			}
			
		};
	}
}
