#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamMatchmaking

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamMatchmaking", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetFavoriteGameCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFavoriteGameCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetFavoriteGame(int iGame, BNM::IL2CPP::Il2CppObject** pnAppID, BNM::IL2CPP::Il2CppObject** pnIP, BNM::IL2CPP::Il2CppObject** pnConnPort, BNM::IL2CPP::Il2CppObject** pnQueryPort, BNM::IL2CPP::Il2CppObject** punFlags, BNM::IL2CPP::Il2CppObject** pRTime32LastPlayedOnServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFavoriteGame", 7);
			return __bnm__method__(iGame, pnAppID, pnIP, pnConnPort, pnQueryPort, punFlags, pRTime32LastPlayedOnServer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T AddFavoriteGame(BNM::IL2CPP::Il2CppObject* nAppID, BNM::Types::uint nIP, BNM::Types::ushort nConnPort, BNM::Types::ushort nQueryPort, BNM::Types::uint unFlags, BNM::Types::uint rTime32LastPlayedOnServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFavoriteGame", 6);
			return __bnm__method__(nAppID, nIP, nConnPort, nQueryPort, unFlags, rTime32LastPlayedOnServer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RemoveFavoriteGame(BNM::IL2CPP::Il2CppObject* nAppID, BNM::Types::uint nIP, BNM::Types::ushort nConnPort, BNM::Types::ushort nQueryPort, BNM::Types::uint unFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFavoriteGame", 5);
			return __bnm__method__(nAppID, nIP, nConnPort, nQueryPort, unFlags);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestLobbyList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestLobbyList", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddRequestLobbyListStringFilter(BNM::Structures::Mono::String* pchKeyToMatch, BNM::Structures::Mono::String* pchValueToMatch, int eComparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequestLobbyListStringFilter", 3);
			return __bnm__method__(pchKeyToMatch, pchValueToMatch, eComparisonType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddRequestLobbyListNumericalFilter(BNM::Structures::Mono::String* pchKeyToMatch, int nValueToMatch, int eComparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequestLobbyListNumericalFilter", 3);
			return __bnm__method__(pchKeyToMatch, nValueToMatch, eComparisonType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddRequestLobbyListNearValueFilter(BNM::Structures::Mono::String* pchKeyToMatch, int nValueToBeCloseTo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequestLobbyListNearValueFilter", 2);
			return __bnm__method__(pchKeyToMatch, nValueToBeCloseTo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddRequestLobbyListFilterSlotsAvailable(int nSlotsAvailable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequestLobbyListFilterSlotsAvailable", 1);
			return __bnm__method__(nSlotsAvailable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddRequestLobbyListDistanceFilter(int eLobbyDistanceFilter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequestLobbyListDistanceFilter", 1);
			return __bnm__method__(eLobbyDistanceFilter);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddRequestLobbyListResultCountFilter(int cMaxResults) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequestLobbyListResultCountFilter", 1);
			return __bnm__method__(cMaxResults);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddRequestLobbyListCompatibleMembersFilter(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequestLobbyListCompatibleMembersFilter", 1);
			return __bnm__method__(steamIDLobby);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLobbyByIndex(int iLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyByIndex", 1);
			return __bnm__method__(iLobby);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateLobby(int eLobbyType, int cMaxMembers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLobby", 2);
			return __bnm__method__(eLobbyType, cMaxMembers);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T JoinLobby(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinLobby", 1);
			return __bnm__method__(steamIDLobby);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LeaveLobby(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeaveLobby", 1);
			return __bnm__method__(steamIDLobby);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InviteUserToLobby(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* steamIDInvitee) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InviteUserToLobby", 2);
			return __bnm__method__(steamIDLobby, steamIDInvitee);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetNumLobbyMembers(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumLobbyMembers", 1);
			return __bnm__method__(steamIDLobby);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLobbyMemberByIndex(BNM::IL2CPP::Il2CppObject* steamIDLobby, int iMember) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyMemberByIndex", 2);
			return __bnm__method__(steamIDLobby, iMember);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetLobbyData(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::Structures::Mono::String* pchKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyData", 2);
			return __bnm__method__(steamIDLobby, pchKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetLobbyData(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::Structures::Mono::String* pchKey, BNM::Structures::Mono::String* pchValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLobbyData", 3);
			return __bnm__method__(steamIDLobby, pchKey, pchValue);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLobbyDataCount(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyDataCount", 1);
			return __bnm__method__(steamIDLobby);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetLobbyDataByIndex(BNM::IL2CPP::Il2CppObject* steamIDLobby, int iLobbyData, BNM::IL2CPP::Il2CppObject** pchKey, int cchKeyBufferSize, BNM::IL2CPP::Il2CppObject** pchValue, int cchValueBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyDataByIndex", 6);
			return __bnm__method__(steamIDLobby, iLobbyData, pchKey, cchKeyBufferSize, pchValue, cchValueBufferSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DeleteLobbyData(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::Structures::Mono::String* pchKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteLobbyData", 2);
			return __bnm__method__(steamIDLobby, pchKey);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetLobbyMemberData(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyMemberData", 3);
			return __bnm__method__(steamIDLobby, steamIDUser, pchKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLobbyMemberData(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::Structures::Mono::String* pchKey, BNM::Structures::Mono::String* pchValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLobbyMemberData", 3);
			return __bnm__method__(steamIDLobby, pchKey, pchValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SendLobbyChatMsg(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvMsgBody, int cubMsgBody) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendLobbyChatMsg", 3);
			return __bnm__method__(steamIDLobby, pvMsgBody, cubMsgBody);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLobbyChatEntry(BNM::IL2CPP::Il2CppObject* steamIDLobby, int iChatID, BNM::IL2CPP::Il2CppObject** pSteamIDUser, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pvData, int cubData, int* peChatEntryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyChatEntry", 6);
			return __bnm__method__(steamIDLobby, iChatID, pSteamIDUser, pvData, cubData, peChatEntryType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RequestLobbyData(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestLobbyData", 1);
			return __bnm__method__(steamIDLobby);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLobbyGameServer(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::Types::uint unGameServerIP, BNM::Types::ushort unGameServerPort, BNM::IL2CPP::Il2CppObject* steamIDGameServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLobbyGameServer", 4);
			return __bnm__method__(steamIDLobby, unGameServerIP, unGameServerPort, steamIDGameServer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetLobbyGameServer(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject** punGameServerIP, BNM::IL2CPP::Il2CppObject** punGameServerPort, BNM::IL2CPP::Il2CppObject** psteamIDGameServer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyGameServer", 4);
			return __bnm__method__(steamIDLobby, punGameServerIP, punGameServerPort, psteamIDGameServer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetLobbyMemberLimit(BNM::IL2CPP::Il2CppObject* steamIDLobby, int cMaxMembers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLobbyMemberLimit", 2);
			return __bnm__method__(steamIDLobby, cMaxMembers);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLobbyMemberLimit(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyMemberLimit", 1);
			return __bnm__method__(steamIDLobby);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetLobbyType(BNM::IL2CPP::Il2CppObject* steamIDLobby, int eLobbyType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLobbyType", 2);
			return __bnm__method__(steamIDLobby, eLobbyType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetLobbyJoinable(BNM::IL2CPP::Il2CppObject* steamIDLobby, bool bLobbyJoinable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLobbyJoinable", 2);
			return __bnm__method__(steamIDLobby, bLobbyJoinable);
		}
		/* @brief Orig Type: Steamworks.CSteamID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLobbyOwner(BNM::IL2CPP::Il2CppObject* steamIDLobby) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLobbyOwner", 1);
			return __bnm__method__(steamIDLobby);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetLobbyOwner(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* steamIDNewOwner) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLobbyOwner", 2);
			return __bnm__method__(steamIDLobby, steamIDNewOwner);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetLinkedLobby(BNM::IL2CPP::Il2CppObject* steamIDLobby, BNM::IL2CPP::Il2CppObject* steamIDLobbyDependent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLinkedLobby", 2);
			return __bnm__method__(steamIDLobby, steamIDLobbyDependent);
		}
		
	};
}
