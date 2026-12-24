#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class UserStats : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "UserStats", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsReady(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::IsReady");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsReady_64(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::IsReady_64");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DownloadStats(BNM::IL2CPP::Il2CppObject* downloadStatsCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::DownloadStats");
				return (T)__bnm__method__(downloadStatsCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DownloadStats_64(BNM::IL2CPP::Il2CppObject* downloadStatsCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::DownloadStats_64");
				return (T)__bnm__method__(downloadStatsCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetStat(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject* pnData) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetStat");
				return (T)__bnm__method__(pchName, pnData);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetStat_64(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject* pnData) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetStat_64");
				return (T)__bnm__method__(pchName, pnData);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetStat_1(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject* pfData) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetStat");
				return (T)__bnm__method__(pchName, pfData);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetStat_64_1(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject* pfData) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetStat_64");
				return (T)__bnm__method__(pchName, pfData);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SetStat(BNM::Structures::Mono::String* pchName, int nData) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, int))BNM::GetExternMethod("Viveport.Internal::UserStats::SetStat");
				return (T)__bnm__method__(pchName, nData);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SetStat_64(BNM::Structures::Mono::String* pchName, int nData) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, int))BNM::GetExternMethod("Viveport.Internal::UserStats::SetStat_64");
				return (T)__bnm__method__(pchName, nData);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SetStat_1(BNM::Structures::Mono::String* pchName, float fData) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, float))BNM::GetExternMethod("Viveport.Internal::UserStats::SetStat");
				return (T)__bnm__method__(pchName, fData);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SetStat_64_1(BNM::Structures::Mono::String* pchName, float fData) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, float))BNM::GetExternMethod("Viveport.Internal::UserStats::SetStat_64");
				return (T)__bnm__method__(pchName, fData);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UploadStats(BNM::IL2CPP::Il2CppObject* uploadStatsCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::UploadStats");
				return (T)__bnm__method__(uploadStatsCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UploadStats_64(BNM::IL2CPP::Il2CppObject* uploadStatsCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::UploadStats_64");
				return (T)__bnm__method__(uploadStatsCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetAchievement(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject* pbAchieved) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetAchievement");
				return (T)__bnm__method__(pchName, pbAchieved);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetAchievement_64(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject* pbAchieved) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetAchievement_64");
				return (T)__bnm__method__(pchName, pbAchieved);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetAchievementUnlockTime(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject* punUnlockTime) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetAchievementUnlockTime");
				return (T)__bnm__method__(pchName, punUnlockTime);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetAchievementUnlockTime_64(BNM::Structures::Mono::String* pchName, BNM::IL2CPP::Il2CppObject* punUnlockTime) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetAchievementUnlockTime_64");
				return (T)__bnm__method__(pchName, punUnlockTime);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SetAchievement(BNM::Structures::Mono::String* pchName) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::UserStats::SetAchievement");
				return (T)__bnm__method__(pchName);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SetAchievement_64(BNM::Structures::Mono::String* pchName) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::UserStats::SetAchievement_64");
				return (T)__bnm__method__(pchName);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ClearAchievement(BNM::Structures::Mono::String* pchName) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::UserStats::ClearAchievement");
				return (T)__bnm__method__(pchName);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ClearAchievement_64(BNM::Structures::Mono::String* pchName) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::UserStats::ClearAchievement_64");
				return (T)__bnm__method__(pchName);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DownloadLeaderboardScores(BNM::IL2CPP::Il2CppObject* downloadLeaderboardScoresCB, BNM::Structures::Mono::String* pchLeaderboardName, int eLeaderboardDataRequest, int eLeaderboardDataTimeRange, int nRangeStart, int nRangeEnd) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int, int, int, int))BNM::GetExternMethod("Viveport.Internal::UserStats::DownloadLeaderboardScores");
				return (T)__bnm__method__(downloadLeaderboardScoresCB, pchLeaderboardName, eLeaderboardDataRequest, eLeaderboardDataTimeRange, nRangeStart, nRangeEnd);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DownloadLeaderboardScores_64(BNM::IL2CPP::Il2CppObject* downloadLeaderboardScoresCB, BNM::Structures::Mono::String* pchLeaderboardName, int eLeaderboardDataRequest, int eLeaderboardDataTimeRange, int nRangeStart, int nRangeEnd) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int, int, int, int))BNM::GetExternMethod("Viveport.Internal::UserStats::DownloadLeaderboardScores_64");
				return (T)__bnm__method__(downloadLeaderboardScoresCB, pchLeaderboardName, eLeaderboardDataRequest, eLeaderboardDataTimeRange, nRangeStart, nRangeEnd);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UploadLeaderboardScore(BNM::IL2CPP::Il2CppObject* uploadLeaderboardScoreCB, BNM::Structures::Mono::String* pchLeaderboardName, int nScore) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("Viveport.Internal::UserStats::UploadLeaderboardScore");
				return (T)__bnm__method__(uploadLeaderboardScoreCB, pchLeaderboardName, nScore);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UploadLeaderboardScore_64(BNM::IL2CPP::Il2CppObject* uploadLeaderboardScoreCB, BNM::Structures::Mono::String* pchLeaderboardName, int nScore) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("Viveport.Internal::UserStats::UploadLeaderboardScore_64");
				return (T)__bnm__method__(uploadLeaderboardScoreCB, pchLeaderboardName, nScore);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardScore(int index, BNM::IL2CPP::Il2CppObject* pLeaderboardEntry) {
				static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetLeaderboardScore");
				return (T)__bnm__method__(index, pLeaderboardEntry);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardScore_64(int index, BNM::IL2CPP::Il2CppObject* pLeaderboardEntry) {
				static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::UserStats::GetLeaderboardScore_64");
				return (T)__bnm__method__(index, pLeaderboardEntry);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardScoreCount() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::UserStats::GetLeaderboardScoreCount");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardScoreCount_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::UserStats::GetLeaderboardScoreCount_64");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: Viveport.Internal.ELeaderboardSortMethod */
			template <typename T = int> static T GetLeaderboardSortMethod() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::UserStats::GetLeaderboardSortMethod");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: Viveport.Internal.ELeaderboardSortMethod */
			template <typename T = int> static T GetLeaderboardSortMethod_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::UserStats::GetLeaderboardSortMethod_64");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: Viveport.Internal.ELeaderboardDisplayType */
			template <typename T = int> static T GetLeaderboardDisplayType() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::UserStats::GetLeaderboardDisplayType");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: Viveport.Internal.ELeaderboardDisplayType */
			template <typename T = int> static T GetLeaderboardDisplayType_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::UserStats::GetLeaderboardDisplayType_64");
				return (T)__bnm__method__();
			}
			
		};
	}
}
