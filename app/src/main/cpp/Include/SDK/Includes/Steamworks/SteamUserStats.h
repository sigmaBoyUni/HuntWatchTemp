#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class SteamUserStats

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "SteamUserStats", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RequestCurrentStats() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestCurrentStats", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetStat(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStat", 2);
			return __bnm__method__(pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetStat_1(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStat", 2);
			return __bnm__method__(pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetStat(BNM::Structures::Mono::String* pchName, int nData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStat", 2);
			return __bnm__method__(pchName, nData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetStat_1(BNM::Structures::Mono::String* pchName, float fData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStat", 2);
			return __bnm__method__(pchName, fData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateAvgRateStat(BNM::Structures::Mono::String* pchName, float flCountThisSession, double dSessionLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAvgRateStat", 3);
			return __bnm__method__(pchName, flCountThisSession, dSessionLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetAchievement(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievement", 2);
			return __bnm__method__(pchName, pbAchieved);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetAchievement(BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAchievement", 1);
			return __bnm__method__(pchName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ClearAchievement(BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAchievement", 1);
			return __bnm__method__(pchName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetAchievementAndUnlockTime(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved, BNM::IL2CPP::Il2CppObject** punUnlockTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementAndUnlockTime", 3);
			return __bnm__method__(pchName, pbAchieved, punUnlockTime);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StoreStats() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StoreStats", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAchievementIcon(BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementIcon", 1);
			return __bnm__method__(pchName);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetAchievementDisplayAttribute(BNM::Structures::Mono::String* pchName, BNM::Structures::Mono::String* pchKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementDisplayAttribute", 2);
			return __bnm__method__(pchName, pchKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IndicateAchievementProgress(BNM::Structures::Mono::String* pchName, BNM::Types::uint nCurProgress, BNM::Types::uint nMaxProgress) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndicateAchievementProgress", 3);
			return __bnm__method__(pchName, nCurProgress, nMaxProgress);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetNumAchievements() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumAchievements", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetAchievementName(BNM::Types::uint iAchievement) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementName", 1);
			return __bnm__method__(iAchievement);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestUserStats(BNM::IL2CPP::Il2CppObject* steamIDUser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestUserStats", 1);
			return __bnm__method__(steamIDUser);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUserStat(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserStat", 3);
			return __bnm__method__(steamIDUser, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUserStat_1(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserStat", 3);
			return __bnm__method__(steamIDUser, pchName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUserAchievement(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserAchievement", 3);
			return __bnm__method__(steamIDUser, pchName, pbAchieved);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUserAchievementAndUnlockTime(BNM::IL2CPP::Il2CppObject* steamIDUser, BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pbAchieved, BNM::IL2CPP::Il2CppObject** punUnlockTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserAchievementAndUnlockTime", 4);
			return __bnm__method__(steamIDUser, pchName, pbAchieved, punUnlockTime);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ResetAllStats(bool bAchievementsToo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetAllStats", 1);
			return __bnm__method__(bAchievementsToo);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindOrCreateLeaderboard(BNM::Structures::Mono::String* pchLeaderboardName, int eLeaderboardSortMethod, int eLeaderboardDisplayType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindOrCreateLeaderboard", 3);
			return __bnm__method__(pchLeaderboardName, eLeaderboardSortMethod, eLeaderboardDisplayType);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindLeaderboard(BNM::Structures::Mono::String* pchLeaderboardName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindLeaderboard", 1);
			return __bnm__method__(pchLeaderboardName);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetLeaderboardName(BNM::IL2CPP::Il2CppObject* hSteamLeaderboard) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardName", 1);
			return __bnm__method__(hSteamLeaderboard);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLeaderboardEntryCount(BNM::IL2CPP::Il2CppObject* hSteamLeaderboard) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardEntryCount", 1);
			return __bnm__method__(hSteamLeaderboard);
		}
		/* @brief Orig Type: Steamworks.ELeaderboardSortMethod */
		template <typename T = int> static T GetLeaderboardSortMethod(BNM::IL2CPP::Il2CppObject* hSteamLeaderboard) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardSortMethod", 1);
			return __bnm__method__(hSteamLeaderboard);
		}
		/* @brief Orig Type: Steamworks.ELeaderboardDisplayType */
		template <typename T = int> static T GetLeaderboardDisplayType(BNM::IL2CPP::Il2CppObject* hSteamLeaderboard) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardDisplayType", 1);
			return __bnm__method__(hSteamLeaderboard);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DownloadLeaderboardEntries(BNM::IL2CPP::Il2CppObject* hSteamLeaderboard, int eLeaderboardDataRequest, int nRangeStart, int nRangeEnd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadLeaderboardEntries", 4);
			return __bnm__method__(hSteamLeaderboard, eLeaderboardDataRequest, nRangeStart, nRangeEnd);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DownloadLeaderboardEntriesForUsers(BNM::IL2CPP::Il2CppObject* hSteamLeaderboard, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* prgUsers, int cUsers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadLeaderboardEntriesForUsers", 3);
			return __bnm__method__(hSteamLeaderboard, prgUsers, cUsers);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDownloadedLeaderboardEntry(BNM::IL2CPP::Il2CppObject* hSteamLeaderboardEntries, int index, BNM::IL2CPP::Il2CppObject** pLeaderboardEntry, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pDetails, int cDetailsMax) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDownloadedLeaderboardEntry", 5);
			return __bnm__method__(hSteamLeaderboardEntries, index, pLeaderboardEntry, pDetails, cDetailsMax);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T UploadLeaderboardScore(BNM::IL2CPP::Il2CppObject* hSteamLeaderboard, int eLeaderboardUploadScoreMethod, int nScore, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pScoreDetails, int cScoreDetailsCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadLeaderboardScore", 5);
			return __bnm__method__(hSteamLeaderboard, eLeaderboardUploadScoreMethod, nScore, pScoreDetails, cScoreDetailsCount);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AttachLeaderboardUGC(BNM::IL2CPP::Il2CppObject* hSteamLeaderboard, BNM::IL2CPP::Il2CppObject* hUGC) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachLeaderboardUGC", 2);
			return __bnm__method__(hSteamLeaderboard, hUGC);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNumberOfCurrentPlayers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumberOfCurrentPlayers", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestGlobalAchievementPercentages() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestGlobalAchievementPercentages", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetMostAchievedAchievementInfo(BNM::IL2CPP::Il2CppObject** pchName, BNM::Types::uint unNameBufLen, BNM::IL2CPP::Il2CppObject** pflPercent, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMostAchievedAchievementInfo", 4);
			return __bnm__method__(pchName, unNameBufLen, pflPercent, pbAchieved);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetNextMostAchievedAchievementInfo(int iIteratorPrevious, BNM::IL2CPP::Il2CppObject** pchName, BNM::Types::uint unNameBufLen, BNM::IL2CPP::Il2CppObject** pflPercent, BNM::IL2CPP::Il2CppObject** pbAchieved) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextMostAchievedAchievementInfo", 5);
			return __bnm__method__(iIteratorPrevious, pchName, unNameBufLen, pflPercent, pbAchieved);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetAchievementAchievedPercent(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject** pflPercent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementAchievedPercent", 2);
			return __bnm__method__(pchName, pflPercent);
		}
		/* @brief Orig Type: Steamworks.SteamAPICall_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RequestGlobalStats(int nHistoryDays) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestGlobalStats", 1);
			return __bnm__method__(nHistoryDays);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetGlobalStat(BNM::Structures::Mono::String* pchStatName, BNM::IL2CPP::Il2CppObject** pData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlobalStat", 2);
			return __bnm__method__(pchStatName, pData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetGlobalStat_1(BNM::Structures::Mono::String* pchStatName, BNM::IL2CPP::Il2CppObject** pData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlobalStat", 2);
			return __bnm__method__(pchStatName, pData);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGlobalStatHistory(BNM::Structures::Mono::String* pchStatName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pData, BNM::Types::uint cubData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlobalStatHistory", 3);
			return __bnm__method__(pchStatName, pData, cubData);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGlobalStatHistory_1(BNM::Structures::Mono::String* pchStatName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pData, BNM::Types::uint cubData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlobalStatHistory", 3);
			return __bnm__method__(pchStatName, pData, cubData);
		}
		
	};
}
