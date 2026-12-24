#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class PlayFabClientAPI

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PlayFabClientAPI", BNM::Image("PlayFab.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClientLoggedIn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClientLoggedIn", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ForgetAllCredentials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForgetAllCredentials", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AcceptTrade(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptTrade", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddFriend(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFriend", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddGenericID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGenericID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddOrUpdateContactEmail(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOrUpdateContactEmail", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddSharedGroupMembers(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSharedGroupMembers", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddUsernamePassword(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUsernamePassword", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddUserVirtualCurrency(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUserVirtualCurrency", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AndroidDevicePushNotificationRegistration(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AndroidDevicePushNotificationRegistration", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AttributeInstall(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttributeInstall", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CancelTrade(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelTrade", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConfirmPurchase(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfirmPurchase", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConsumeItem(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumeItem", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConsumeMicrosoftStoreEntitlements(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumeMicrosoftStoreEntitlements", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConsumePS5Entitlements(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumePS5Entitlements", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConsumePSNEntitlements(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumePSNEntitlements", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConsumeXboxEntitlements(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumeXboxEntitlements", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateSharedGroup(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSharedGroup", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ExecuteCloudScript(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteCloudScript", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ExecuteCloudScript_1(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteCloudScript", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetAccountInfo(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAccountInfo", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetAdPlacements(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAdPlacements", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetAllUsersCharacters(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllUsersCharacters", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetCatalogItems(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCatalogItems", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetCharacterData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetCharacterInventory(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterInventory", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetCharacterLeaderboard(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterLeaderboard", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetCharacterReadOnlyData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterReadOnlyData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetCharacterStatistics(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacterStatistics", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetContentDownloadUrl(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContentDownloadUrl", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetFriendLeaderboard(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendLeaderboard", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetFriendLeaderboardAroundPlayer(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendLeaderboardAroundPlayer", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetFriendsList(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendsList", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetLeaderboard(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboard", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetLeaderboardAroundCharacter(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardAroundCharacter", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetLeaderboardAroundPlayer(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardAroundPlayer", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetLeaderboardForUserCharacters(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardForUserCharacters", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPaymentToken(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPaymentToken", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPhotonAuthenticationToken(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPhotonAuthenticationToken", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayerCombinedInfo(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerCombinedInfo", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayerProfile(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerProfile", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayerSegments(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerSegments", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayerStatistics(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerStatistics", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayerStatisticVersions(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerStatisticVersions", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayerTags(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerTags", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayerTrades(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerTrades", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromFacebookIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromFacebookIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromFacebookInstantGamesIds(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromFacebookInstantGamesIds", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromGameCenterIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromGameCenterIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromGenericIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromGenericIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromGoogleIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromGoogleIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromGooglePlayGamesPlayerIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromGooglePlayGamesPlayerIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromKongregateIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromKongregateIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromNintendoServiceAccountIds(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromNintendoServiceAccountIds", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromNintendoSwitchDeviceIds(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromNintendoSwitchDeviceIds", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromPSNAccountIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromPSNAccountIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromSteamIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromSteamIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromTwitchIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromTwitchIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPlayFabIDsFromXboxLiveIDs(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayFabIDsFromXboxLiveIDs", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPublisherData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPublisherData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetPurchase(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPurchase", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetSharedGroupData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSharedGroupData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetStoreItems(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStoreItems", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetTime(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTime", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetTitleData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTitleData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetTitleNews(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTitleNews", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetTitlePublicKey(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTitlePublicKey", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetTradeStatus(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTradeStatus", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetUserData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetUserInventory(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserInventory", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetUserPublisherData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserPublisherData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetUserPublisherReadOnlyData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserPublisherReadOnlyData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetUserReadOnlyData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserReadOnlyData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GrantCharacterToUser(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrantCharacterToUser", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkAndroidDeviceID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkAndroidDeviceID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkApple(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkApple", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkCustomID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkCustomID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkFacebookAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkFacebookAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkFacebookInstantGamesId(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkFacebookInstantGamesId", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkGameCenterAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkGameCenterAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkGoogleAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkGoogleAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkGooglePlayGamesServicesAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkGooglePlayGamesServicesAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkIOSDeviceID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkIOSDeviceID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkKongregate(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkKongregate", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkNintendoServiceAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkNintendoServiceAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkNintendoSwitchDeviceId(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkNintendoSwitchDeviceId", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkOpenIdConnect(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkOpenIdConnect", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkPSNAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkPSNAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkSteamAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkSteamAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkTwitch(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkTwitch", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LinkXboxAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkXboxAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithAndroidDeviceID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithAndroidDeviceID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithApple(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithApple", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithCustomID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithCustomID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithEmailAddress(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithEmailAddress", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithFacebook(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithFacebook", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithFacebookInstantGamesId(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithFacebookInstantGamesId", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithGameCenter(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithGameCenter", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithGoogleAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithGoogleAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithGooglePlayGamesServices(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithGooglePlayGamesServices", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithIOSDeviceID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithIOSDeviceID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithKongregate(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithKongregate", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithNintendoServiceAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithNintendoServiceAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithNintendoSwitchDeviceId(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithNintendoSwitchDeviceId", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithOpenIdConnect(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithOpenIdConnect", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithPlayFab(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithPlayFab", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithPSN(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithPSN", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithSteam(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithSteam", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithTwitch(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithTwitch", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LoginWithXbox(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoginWithXbox", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OpenTrade(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenTrade", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PayForPurchase(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PayForPurchase", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PurchaseItem(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PurchaseItem", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RedeemCoupon(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RedeemCoupon", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RefreshPSNAuthToken(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshPSNAuthToken", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterForIOSPushNotification(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterForIOSPushNotification", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterPlayFabUser(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterPlayFabUser", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveContactEmail(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveContactEmail", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveFriend(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFriend", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveGenericID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGenericID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveSharedGroupMembers(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSharedGroupMembers", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReportAdActivity(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReportAdActivity", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReportDeviceInfo(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReportDeviceInfo", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReportPlayer(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReportPlayer", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RestoreIOSPurchases(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreIOSPurchases", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RewardAdActivity(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RewardAdActivity", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SendAccountRecoveryEmail(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAccountRecoveryEmail", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetFriendTags(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFriendTags", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetPlayerSecret(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlayerSecret", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StartPurchase(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPurchase", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SubtractUserVirtualCurrency(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubtractUserVirtualCurrency", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkAndroidDeviceID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkAndroidDeviceID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkApple(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkApple", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkCustomID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkCustomID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkFacebookAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkFacebookAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkFacebookInstantGamesId(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkFacebookInstantGamesId", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkGameCenterAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkGameCenterAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkGoogleAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkGoogleAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkGooglePlayGamesServicesAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkGooglePlayGamesServicesAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkIOSDeviceID(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkIOSDeviceID", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkKongregate(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkKongregate", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkNintendoServiceAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkNintendoServiceAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkNintendoSwitchDeviceId(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkNintendoSwitchDeviceId", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkOpenIdConnect(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkOpenIdConnect", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkPSNAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkPSNAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkSteamAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkSteamAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkTwitch(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkTwitch", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlinkXboxAccount(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlinkXboxAccount", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlockContainerInstance(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlockContainerInstance", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnlockContainerItem(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlockContainerItem", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateAvatarUrl(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAvatarUrl", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateCharacterData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCharacterData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateCharacterStatistics(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCharacterStatistics", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdatePlayerStatistics(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePlayerStatistics", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateSharedGroupData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSharedGroupData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateUserData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUserData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateUserPublisherData(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUserPublisherData", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateUserTitleDisplayName(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUserTitleDisplayName", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateAmazonIAPReceipt(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateAmazonIAPReceipt", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateGooglePlayPurchase(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateGooglePlayPurchase", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateIOSReceipt(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateIOSReceipt", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateWindowsStoreReceipt(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateWindowsStoreReceipt", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteCharacterEvent(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCharacterEvent", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WritePlayerEvent(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePlayerEvent", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteTitleEvent(BNM::IL2CPP::Il2CppObject* request, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteTitleEvent", 5);
			return __bnm__method__(request, resultCallback, errorCallback, customData, extraHeaders);
		}
		
	};
}
