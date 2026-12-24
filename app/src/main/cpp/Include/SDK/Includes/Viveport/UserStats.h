#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class UserStats : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "UserStats", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T isReadyIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_isReadyIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T downloadStatsIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("downloadStatsIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_downloadStatsIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("downloadStatsIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T uploadStatsIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uploadStatsIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_uploadStatsIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("uploadStatsIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T downloadLeaderboardScoresIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("downloadLeaderboardScoresIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_downloadLeaderboardScoresIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("downloadLeaderboardScoresIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.StatusCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T uploadLeaderboardScoreIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uploadLeaderboardScoreIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.StatusCallback */
		static void set_uploadLeaderboardScoreIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("uploadLeaderboardScoreIl2cppCallback");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsReadyIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReadyIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IsReady(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReady", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DownloadStatsIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadStatsIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DownloadStats(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadStats", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetStat(BNM::Structures::Mono::String* name, int defaultValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStat", 2);
			return __bnm__method__(name, defaultValue);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetStat_1(BNM::Structures::Mono::String* name, float defaultValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStat", 2);
			return __bnm__method__(name, defaultValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStat(BNM::Structures::Mono::String* name, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStat", 2);
			return __bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStat_1(BNM::Structures::Mono::String* name, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStat", 2);
			return __bnm__method__(name, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UploadStatsIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadStatsIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T UploadStats(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadStats", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetAchievement(BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievement", 1);
			return __bnm__method__(pchName);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAchievementUnlockTime(BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementUnlockTime", 1);
			return __bnm__method__(pchName);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetAchievementIcon(BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementIcon", 1);
			return __bnm__method__(pchName);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetAchievementDisplayAttribute(BNM::Structures::Mono::String* pchName, int attr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementDisplayAttribute", 2);
			return __bnm__method__(pchName, attr);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetAchievementDisplayAttribute_1(BNM::Structures::Mono::String* pchName, int attr, int locale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAchievementDisplayAttribute", 3);
			return __bnm__method__(pchName, attr, locale);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SetAchievement(BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAchievement", 1);
			return __bnm__method__(pchName);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ClearAchievement(BNM::Structures::Mono::String* pchName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAchievement", 1);
			return __bnm__method__(pchName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DownloadLeaderboardScoresIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadLeaderboardScoresIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DownloadLeaderboardScores(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchLeaderboardName, int eLeaderboardDataRequest, int eLeaderboardDataTimeRange, int nRangeStart, int nRangeEnd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadLeaderboardScores", 6);
			return __bnm__method__(callback, pchLeaderboardName, eLeaderboardDataRequest, eLeaderboardDataTimeRange, nRangeStart, nRangeEnd);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UploadLeaderboardScoreIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadLeaderboardScoreIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T UploadLeaderboardScore(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchLeaderboardName, int nScore) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadLeaderboardScore", 3);
			return __bnm__method__(callback, pchLeaderboardName, nScore);
		}
		/* @brief Orig Type: Viveport.Leaderboard */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLeaderboardScore(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardScore", 1);
			return __bnm__method__(index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLeaderboardScoreCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardScoreCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Viveport.UserStats/LeaderBoardSortMethod */
		template <typename T = int> static T GetLeaderboardSortMethod() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardSortMethod", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Viveport.UserStats/LeaderBoardDiaplayType */
		template <typename T = int> static T GetLeaderboardDisplayType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardDisplayType", 0);
			return __bnm__method__();
		}
		
	};
}
