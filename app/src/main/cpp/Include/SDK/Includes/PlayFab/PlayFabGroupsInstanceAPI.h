#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class PlayFabGroupsInstanceAPI : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PlayFabGroupsInstanceAPI", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: PlayFab.PlayFabApiSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T apiSettings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apiSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.PlayFabApiSettings */
		void set_apiSettings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("apiSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayFab.PlayFabAuthenticationContext */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T authenticationContext() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("authenticationContext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.PlayFabAuthenticationContext */
		void set_authenticationContext(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("authenticationContext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsEntityLoggedIn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEntityLoggedIn", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForgetAllCredentials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForgetAllCredentials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AcceptGroupApplication(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptGroupApplication", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AcceptGroupInvitation(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptGroupInvitation", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddMembers(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMembers", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyToGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyToGroup", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BlockEntity(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockEntity", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ChangeMemberRole(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeMemberRole", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGroup", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateRole(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateRole", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeleteGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteGroup", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeleteRole(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteRole", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGroup", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InviteToGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InviteToGroup", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T IsMember(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMember", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ListGroupApplications(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListGroupApplications", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ListGroupBlocks(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListGroupBlocks", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ListGroupInvitations(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListGroupInvitations", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ListGroupMembers(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListGroupMembers", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ListMembership(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListMembership", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ListMembershipOpportunities(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListMembershipOpportunities", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveGroupApplication(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGroupApplication", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveGroupInvitation(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGroupInvitation", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveMembers(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveMembers", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnblockEntity(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnblockEntity", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGroup", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateRole(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRole", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, resultCallback, errorCallback, customData, extraHeaders);
		}
		
	};
}
