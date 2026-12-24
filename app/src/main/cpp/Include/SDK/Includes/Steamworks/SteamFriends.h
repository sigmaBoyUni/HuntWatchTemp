#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamFriends

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamFriends", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetPersonaName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPersonaName", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SetPersonaName(BNM::Structures::Mono::String* pchPersonaName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPersonaName", 1);
			return __bnm__method__(pchPersonaName);
		}
		/* @brief Orig Type: Steamworks.EPersonaState */
		template <typename T = int> static T GetPersonaState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPersonaState", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFriendCount(int iFriendFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendCount", 1);
			return __bnm__method__(iFriendFlags);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFriendByIndex(int iFriend, int iFriendFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendByIndex", 2);
			return __bnm__method__(iFriend, iFriendFlags);
		}
		/* @brief Orig Type: Steamworks.EFriendRelationship */
		template <typename T = int> static T GetFriendRelationship(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendRelationship", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: Steamworks.EPersonaState */
		template <typename T = int> static T GetFriendPersonaState(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendPersonaState", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFriendPersonaName(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendPersonaName", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetFriendGamePlayed(BNM::IL2CPP::Il2CppObject* steamIDFriend, BNM::IL2CPP::Il2CppObject** pFriendGameInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendGamePlayed", 2);
			return __bnm__method__(steamIDFriend, pFriendGameInfo);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFriendPersonaNameHistory(BNM::IL2CPP::Il2CppObject* steamIDFriend, int iPersonaName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendPersonaNameHistory", 2);
			return __bnm__method__(steamIDFriend, iPersonaName);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFriendSteamLevel(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendSteamLevel", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetPlayerNickname(BNM::IL2CPP::Il2CppObject* steamIDPlayer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerNickname", 1);
			return __bnm__method__(steamIDPlayer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFriendsGroupCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendsGroupCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.FriendsGroupID_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFriendsGroupIDByIndex(int iFG) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendsGroupIDByIndex", 1);
			return __bnm__method__(iFG);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFriendsGroupName(BNM::IL2CPP::Il2CppObject* friendsGroupID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendsGroupName", 1);
			return __bnm__method__(friendsGroupID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFriendsGroupMembersCount(BNM::IL2CPP::Il2CppObject* friendsGroupID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendsGroupMembersCount", 1);
			return __bnm__method__(friendsGroupID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetFriendsGroupMembersList(BNM::IL2CPP::Il2CppObject* friendsGroupID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pOutSteamIDMembers, int nMembersCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendsGroupMembersList", 3);
			return __bnm__method__(friendsGroupID, pOutSteamIDMembers, nMembersCount);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HasFriend(BNM::IL2CPP::Il2CppObject* steamIDFriend, int iFriendFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasFriend", 2);
			return __bnm__method__(steamIDFriend, iFriendFlags);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetClanCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetClanByIndex(int iClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanByIndex", 1);
			return __bnm__method__(iClan);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetClanName(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanName", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetClanTag(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanTag", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetClanActivityCounts(BNM::IL2CPP::Il2CppObject* steamIDClan, BNM::IL2CPP::Il2CppObject** pnOnline, BNM::IL2CPP::Il2CppObject** pnInGame, BNM::IL2CPP::Il2CppObject** pnChatting) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanActivityCounts", 4);
			return __bnm__method__(steamIDClan, pnOnline, pnInGame, pnChatting);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DownloadClanActivityCounts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* psteamIDClans, int cClansToRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadClanActivityCounts", 2);
			return __bnm__method__(psteamIDClans, cClansToRequest);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFriendCountFromSource(BNM::IL2CPP::Il2CppObject* steamIDSource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendCountFromSource", 1);
			return __bnm__method__(steamIDSource);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFriendFromSourceByIndex(BNM::IL2CPP::Il2CppObject* steamIDSource, int iFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendFromSourceByIndex", 2);
			return __bnm__method__(steamIDSource, iFriend);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsUserInSource(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::IL2CPP::Il2CppObject* steamIDSource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUserInSource", 2);
			return __bnm__method__(steamIDUser, steamIDSource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetInGameVoiceSpeaking(BNM::IL2CPP::Il2CppObject* steamIDUser, bool bSpeaking) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInGameVoiceSpeaking", 2);
			return __bnm__method__(steamIDUser, bSpeaking);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateGameOverlay(BNM::Structures::Mono::String* pchDialog) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateGameOverlay", 1);
			return __bnm__method__(pchDialog);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateGameOverlayToUser(BNM::Structures::Mono::String* pchDialog, BNM::IL2CPP::Il2CppObject* steamID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateGameOverlayToUser", 2);
			return __bnm__method__(pchDialog, steamID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateGameOverlayToWebPage(BNM::Structures::Mono::String* pchURL, int eMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateGameOverlayToWebPage", 2);
			return __bnm__method__(pchURL, eMode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateGameOverlayToStore(BNM::IL2CPP::Il2CppObject* nAppID, int eFlag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateGameOverlayToStore", 2);
			return __bnm__method__(nAppID, eFlag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetPlayedWith(BNM::IL2CPP::Il2CppObject* steamIDUserPlayedWith) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlayedWith", 1);
			return __bnm__method__(steamIDUserPlayedWith);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateGameOverlayInviteDialog(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateGameOverlayInviteDialog", 1);
			return __bnm__method__(steamIDLobby);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetSmallFriendAvatar(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSmallFriendAvatar", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetMediumFriendAvatar(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMediumFriendAvatar", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLargeFriendAvatar(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLargeFriendAvatar", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RequestUserInformation(BNM::IL2CPP::Il2CppObject* steamIDUser, bool bRequireNameOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestUserInformation", 2);
			return __bnm__method__(steamIDUser, bRequireNameOnly);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestClanOfficerList(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestClanOfficerList", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetClanOwner(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanOwner", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetClanOfficerCount(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanOfficerCount", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetClanOfficerByIndex(BNM::IL2CPP::Il2CppObject* steamIDClan, int iOfficer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanOfficerByIndex", 2);
			return __bnm__method__(steamIDClan, iOfficer);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetUserRestrictions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserRestrictions", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetRichPresence(BNM::Structures::Mono::String* pchKey, BNM::Structures::Mono::String* pchValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRichPresence", 2);
			return __bnm__method__(pchKey, pchValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearRichPresence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearRichPresence", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFriendRichPresence(BNM::IL2CPP::Il2CppObject* steamIDFriend, BNM::Structures::Mono::String* pchKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendRichPresence", 2);
			return __bnm__method__(steamIDFriend, pchKey);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFriendRichPresenceKeyCount(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendRichPresenceKeyCount", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFriendRichPresenceKeyByIndex(BNM::IL2CPP::Il2CppObject* steamIDFriend, int iKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendRichPresenceKeyByIndex", 2);
			return __bnm__method__(steamIDFriend, iKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RequestFriendRichPresence(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestFriendRichPresence", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InviteUserToGame(BNM::IL2CPP::Il2CppObject* steamIDFriend, BNM::Structures::Mono::String* pchConnectString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InviteUserToGame", 2);
			return __bnm__method__(steamIDFriend, pchConnectString);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetCoplayFriendCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCoplayFriendCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCoplayFriend(int iCoplayFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCoplayFriend", 1);
			return __bnm__method__(iCoplayFriend);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFriendCoplayTime(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendCoplayTime", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: Steamworks.AppId_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFriendCoplayGame(BNM::IL2CPP::Il2CppObject* steamIDFriend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendCoplayGame", 1);
			return __bnm__method__(steamIDFriend);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T JoinClanChatRoom(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinClanChatRoom", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T LeaveClanChatRoom(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeaveClanChatRoom", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetClanChatMemberCount(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanChatMemberCount", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetChatMemberByIndex(BNM::IL2CPP::Il2CppObject* steamIDClan, int iUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChatMemberByIndex", 2);
			return __bnm__method__(steamIDClan, iUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SendClanChatMessage(BNM::IL2CPP::Il2CppObject* steamIDClanChat, BNM::Structures::Mono::String* pchText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendClanChatMessage", 2);
			return __bnm__method__(steamIDClanChat, pchText);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetClanChatMessage(BNM::IL2CPP::Il2CppObject* steamIDClanChat, int iMessage, BNM::IL2CPP::Il2CppObject** prgchText, int cchTextMax, int* peChatEntryType, BNM::IL2CPP::Il2CppObject** psteamidChatter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClanChatMessage", 6);
			return __bnm__method__(steamIDClanChat, iMessage, prgchText, cchTextMax, peChatEntryType, psteamidChatter);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClanChatAdmin(BNM::IL2CPP::Il2CppObject* steamIDClanChat, BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClanChatAdmin", 2);
			return __bnm__method__(steamIDClanChat, steamIDUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClanChatWindowOpenInSteam(BNM::IL2CPP::Il2CppObject* steamIDClanChat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClanChatWindowOpenInSteam", 1);
			return __bnm__method__(steamIDClanChat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T OpenClanChatWindowInSteam(BNM::IL2CPP::Il2CppObject* steamIDClanChat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenClanChatWindowInSteam", 1);
			return __bnm__method__(steamIDClanChat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CloseClanChatWindowInSteam(BNM::IL2CPP::Il2CppObject* steamIDClanChat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseClanChatWindowInSteam", 1);
			return __bnm__method__(steamIDClanChat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetListenForFriendsMessages(bool bInterceptEnabled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetListenForFriendsMessages", 1);
			return __bnm__method__(bInterceptEnabled);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ReplyToFriendMessage(BNM::IL2CPP::Il2CppObject* steamIDFriend, BNM::Structures::Mono::String* pchMsgToSend) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplyToFriendMessage", 2);
			return __bnm__method__(steamIDFriend, pchMsgToSend);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFriendMessage(BNM::IL2CPP::Il2CppObject* steamIDFriend, int iMessageID, BNM::IL2CPP::Il2CppObject** pvData, int cubData, int* peChatEntryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFriendMessage", 5);
			return __bnm__method__(steamIDFriend, iMessageID, pvData, cubData, peChatEntryType);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFollowerCount(BNM::IL2CPP::Il2CppObject* steamID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFollowerCount", 1);
			return __bnm__method__(steamID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T IsFollowing(BNM::IL2CPP::Il2CppObject* steamID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFollowing", 1);
			return __bnm__method__(steamID);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T EnumerateFollowingList(BNM::Types::uint unStartIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateFollowingList", 1);
			return __bnm__method__(unStartIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClanPublic(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClanPublic", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsClanOfficialGameGroup(BNM::IL2CPP::Il2CppObject* steamIDClan) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClanOfficialGameGroup", 1);
			return __bnm__method__(steamIDClan);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetNumChatsWithUnreadPriorityMessages() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumChatsWithUnreadPriorityMessages", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ActivateGameOverlayRemotePlayTogetherInviteDialog(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateGameOverlayRemotePlayTogetherInviteDialog", 1);
			return __bnm__method__(steamIDLobby);
		}
		
	};
}
