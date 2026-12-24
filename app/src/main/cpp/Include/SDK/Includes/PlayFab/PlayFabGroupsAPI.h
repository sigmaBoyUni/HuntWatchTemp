#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class PlayFabGroupsAPI

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PlayFabGroupsAPI", BNM::Image("PlayFab.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsEntityLoggedIn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEntityLoggedIn", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ForgetAllCredentials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForgetAllCredentials", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AcceptGroupApplication(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptGroupApplication", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AcceptGroupInvitation(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptGroupInvitation", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddMembers(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMembers", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ApplyToGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyToGroup", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BlockEntity(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockEntity", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ChangeMemberRole(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeMemberRole", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGroup", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateRole(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateRole", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteGroup", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteRole(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteRole", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGroup", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InviteToGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InviteToGroup", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsMember(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMember", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ListGroupApplications(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListGroupApplications", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ListGroupBlocks(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListGroupBlocks", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ListGroupInvitations(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListGroupInvitations", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ListGroupMembers(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListGroupMembers", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ListMembership(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListMembership", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ListMembershipOpportunities(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListMembershipOpportunities", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveGroupApplication(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGroupApplication", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveGroupInvitation(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGroupInvitation", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveMembers(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveMembers", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnblockEntity(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnblockEntity", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGroup", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateRole(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRole", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		
	};
}
