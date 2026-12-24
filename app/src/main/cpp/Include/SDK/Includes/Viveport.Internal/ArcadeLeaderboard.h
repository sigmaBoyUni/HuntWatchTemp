#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class ArcadeLeaderboard : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "ArcadeLeaderboard", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::IsReady");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReady_64(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::IsReady_64");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DownloadLeaderboardScores(BNM::IL2CPP::Il2CppObject* downloadLeaderboardScoresCB, BNM::Structures::Mono::String* pchLeaderboardName, int eLeaderboardDataTimeRange, int nCount) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int, int))BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::DownloadLeaderboardScores");
				return (T)__bnm__method__(downloadLeaderboardScoresCB, pchLeaderboardName, eLeaderboardDataTimeRange, nCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DownloadLeaderboardScores_64(BNM::IL2CPP::Il2CppObject* downloadLeaderboardScoresCB, BNM::Structures::Mono::String* pchLeaderboardName, int eLeaderboardDataTimeRange, int nCount) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int, int))BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::DownloadLeaderboardScores_64");
				return (T)__bnm__method__(downloadLeaderboardScoresCB, pchLeaderboardName, eLeaderboardDataTimeRange, nCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UploadLeaderboardScore(BNM::IL2CPP::Il2CppObject* uploadLeaderboardScoreCB, BNM::Structures::Mono::String* pchLeaderboardName, BNM::Structures::Mono::String* pchUserName, int nScore) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::UploadLeaderboardScore");
				return (T)__bnm__method__(uploadLeaderboardScoreCB, pchLeaderboardName, pchUserName, nScore);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UploadLeaderboardScore_64(BNM::IL2CPP::Il2CppObject* uploadLeaderboardScoreCB, BNM::Structures::Mono::String* pchLeaderboardName, BNM::Structures::Mono::String* pchUserName, int nScore) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::UploadLeaderboardScore_64");
				return (T)__bnm__method__(uploadLeaderboardScoreCB, pchLeaderboardName, pchUserName, nScore);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetLeaderboardScore(int index, BNM::IL2CPP::Il2CppObject* pLeaderboardEntry) {
				static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::GetLeaderboardScore");
				return (T)__bnm__method__(index, pLeaderboardEntry);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetLeaderboardScore_64(int index, BNM::IL2CPP::Il2CppObject* pLeaderboardEntry) {
				static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::GetLeaderboardScore_64");
				return (T)__bnm__method__(index, pLeaderboardEntry);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardScoreCount() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::GetLeaderboardScoreCount");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardScoreCount_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::GetLeaderboardScoreCount_64");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardUserRank() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::GetLeaderboardUserRank");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardUserRank_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::GetLeaderboardUserRank_64");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardUserScore() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::GetLeaderboardUserScore");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLeaderboardUserScore_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::ArcadeLeaderboard::GetLeaderboardUserScore_64");
				return (T)__bnm__method__();
			}
			
		};
	}
}
