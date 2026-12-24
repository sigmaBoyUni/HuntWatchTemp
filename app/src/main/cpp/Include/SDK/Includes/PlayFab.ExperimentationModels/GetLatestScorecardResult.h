#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ExperimentationModels {
		class GetLatestScorecardResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ExperimentationModels", "GetLatestScorecardResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.ExperimentationModels.Scorecard */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Scorecard() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Scorecard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.ExperimentationModels.Scorecard */
			void set_Scorecard(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Scorecard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
