#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class ArcadeLeaderboard : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "ArcadeLeaderboard", BNM::Image("Assembly-CSharp.dll"));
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReady", 1);
			return __bnm__method__(callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DownloadLeaderboardScoresIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadLeaderboardScoresIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DownloadLeaderboardScores(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchLeaderboardName, int eLeaderboardDataTimeRange, int nCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadLeaderboardScores", 4);
			return __bnm__method__(callback, pchLeaderboardName, eLeaderboardDataTimeRange, nCount);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UploadLeaderboardScoreIl2cppCallback(int errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadLeaderboardScoreIl2cppCallback", 1);
			return __bnm__method__(errorCode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UploadLeaderboardScore(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchLeaderboardName, BNM::Structures::Mono::String* pchUserName, int nScore) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadLeaderboardScore", 4);
			return __bnm__method__(callback, pchLeaderboardName, pchUserName, nScore);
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLeaderboardUserRank() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardUserRank", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLeaderboardUserScore() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLeaderboardUserScore", 0);
			return __bnm__method__();
		}
		
	};
}
