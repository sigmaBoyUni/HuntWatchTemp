#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Leaderboards

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Leaderboards", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LeaderboardEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextEntries(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextEntries", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LeaderboardEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetPreviousEntries(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreviousEntries", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LeaderboardList> */
			template <typename T = void* /*GENERICTYPE*/> static T Get(BNM::Structures::Mono::String* leaderboardName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(leaderboardName);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LeaderboardEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetEntries(BNM::Structures::Mono::String* leaderboardName, int limit, int filter, int startAt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntries", 4);
				return __bnm__method__(leaderboardName, limit, filter, startAt);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LeaderboardEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetEntriesAfterRank(BNM::Structures::Mono::String* leaderboardName, int limit, BNM::Types::ulong afterRank) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntriesAfterRank", 3);
				return __bnm__method__(leaderboardName, limit, afterRank);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LeaderboardEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetEntriesByIds(BNM::Structures::Mono::String* leaderboardName, int limit, int startAt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* userIDs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntriesByIds", 4);
				return __bnm__method__(leaderboardName, limit, startAt, userIDs);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T WriteEntry(BNM::Structures::Mono::String* leaderboardName, int64_t score, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extraData, bool forceUpdate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEntry", 4);
				return __bnm__method__(leaderboardName, score, extraData, forceUpdate);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T WriteEntryWithSupplementaryMetric(BNM::Structures::Mono::String* leaderboardName, int64_t score, int64_t supplementaryMetric, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extraData, bool forceUpdate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEntryWithSupplementaryMetric", 5);
				return __bnm__method__(leaderboardName, score, supplementaryMetric, extraData, forceUpdate);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.LeaderboardList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextLeaderboardListPage(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextLeaderboardListPage", 1);
				return __bnm__method__(list);
			}
			
		};
	}
}
