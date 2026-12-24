#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Challenges

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Challenges", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ChallengeEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextEntries(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextEntries", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ChallengeEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetPreviousEntries(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreviousEntries", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ChallengeList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetNextChallenges(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextChallenges", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ChallengeList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetPreviousChallenges(BNM::IL2CPP::Il2CppObject* list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreviousChallenges", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.Challenge> */
			template <typename T = void* /*GENERICTYPE*/> static T Create(BNM::Structures::Mono::String* leaderboardName, BNM::IL2CPP::Il2CppObject* challengeOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
				return __bnm__method__(leaderboardName, challengeOptions);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.Challenge> */
			template <typename T = void* /*GENERICTYPE*/> static T DeclineInvite(BNM::Types::ulong challengeID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeclineInvite", 1);
				return __bnm__method__(challengeID);
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Delete(BNM::Types::ulong challengeID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 1);
				return __bnm__method__(challengeID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.Challenge> */
			template <typename T = void* /*GENERICTYPE*/> static T Get(BNM::Types::ulong challengeID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(challengeID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ChallengeEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetEntries(BNM::Types::ulong challengeID, int limit, int filter, int startAt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntries", 4);
				return __bnm__method__(challengeID, limit, filter, startAt);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ChallengeEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetEntriesAfterRank(BNM::Types::ulong challengeID, int limit, BNM::Types::ulong afterRank) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntriesAfterRank", 3);
				return __bnm__method__(challengeID, limit, afterRank);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ChallengeEntryList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetEntriesByIds(BNM::Types::ulong challengeID, int limit, int startAt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* userIDs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntriesByIds", 4);
				return __bnm__method__(challengeID, limit, startAt, userIDs);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ChallengeList> */
			template <typename T = void* /*GENERICTYPE*/> static T GetList(BNM::IL2CPP::Il2CppObject* challengeOptions, int limit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetList", 2);
				return __bnm__method__(challengeOptions, limit);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.Challenge> */
			template <typename T = void* /*GENERICTYPE*/> static T Join(BNM::Types::ulong challengeID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 1);
				return __bnm__method__(challengeID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.Challenge> */
			template <typename T = void* /*GENERICTYPE*/> static T Leave(BNM::Types::ulong challengeID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Leave", 1);
				return __bnm__method__(challengeID);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.Challenge> */
			template <typename T = void* /*GENERICTYPE*/> static T UpdateInfo(BNM::Types::ulong challengeID, BNM::IL2CPP::Il2CppObject* challengeOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInfo", 2);
				return __bnm__method__(challengeID, challengeOptions);
			}
			
		};
	}
}
