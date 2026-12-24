#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamGameSearch

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamGameSearch", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T AddGameSearchParams(BNM::Structures::Mono::String* pchKeyToFind, BNM::Structures::Mono::String* pchValuesToFind) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGameSearchParams", 2);
			return __bnm__method__(pchKeyToFind, pchValuesToFind);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T SearchForGameWithLobby(BNM::IL2CPP::Il2CppObject* steamIDLobby, int nPlayerMin, int nPlayerMax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForGameWithLobby", 3);
			return __bnm__method__(steamIDLobby, nPlayerMin, nPlayerMax);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T SearchForGameSolo(int nPlayerMin, int nPlayerMax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchForGameSolo", 2);
			return __bnm__method__(nPlayerMin, nPlayerMax);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T AcceptGame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptGame", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T DeclineGame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeclineGame", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T RetrieveConnectionDetails(BNM::IL2CPP::Il2CppObject* steamIDHost, BNM::IL2CPP::Il2CppObject** pchConnectionDetails, int cubConnectionDetails) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetrieveConnectionDetails", 3);
			return __bnm__method__(steamIDHost, pchConnectionDetails, cubConnectionDetails);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T EndGameSearch() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGameSearch", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T SetGameHostParams(BNM::Structures::Mono::String* pchKey, BNM::Structures::Mono::String* pchValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGameHostParams", 2);
			return __bnm__method__(pchKey, pchValue);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T SetConnectionDetails(BNM::Structures::Mono::String* pchConnectionDetails, int cubConnectionDetails) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetConnectionDetails", 2);
			return __bnm__method__(pchConnectionDetails, cubConnectionDetails);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T RequestPlayersForGame(int nPlayerMin, int nPlayerMax, int nMaxTeamSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestPlayersForGame", 3);
			return __bnm__method__(nPlayerMin, nPlayerMax, nMaxTeamSize);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T HostConfirmGameStart(BNM::Types::ulong ullUniqueGameID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HostConfirmGameStart", 1);
			return __bnm__method__(ullUniqueGameID);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T CancelRequestPlayersForGame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelRequestPlayersForGame", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T SubmitPlayerResult(BNM::Types::ulong ullUniqueGameID, BNM::IL2CPP::Il2CppObject* steamIDPlayer, int EPlayerResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitPlayerResult", 3);
			return __bnm__method__(ullUniqueGameID, steamIDPlayer, EPlayerResult);
		}
		/* @brief Orig Type: Steamworks.EGameSearchErrorCode_t */
		template <typename T = int> static T EndGame(BNM::Types::ulong ullUniqueGameID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGame", 1);
			return __bnm__method__(ullUniqueGameID);
		}
		
	};
}
