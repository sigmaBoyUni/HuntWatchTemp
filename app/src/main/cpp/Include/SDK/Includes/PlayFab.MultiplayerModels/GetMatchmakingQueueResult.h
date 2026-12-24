#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class GetMatchmakingQueueResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "GetMatchmakingQueueResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.MultiplayerModels.MatchmakingQueueConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MatchmakingQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MatchmakingQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.MatchmakingQueueConfig */
			void set_MatchmakingQueue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MatchmakingQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
