#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ExperimentationModels {
		class GetExperimentsResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ExperimentationModels", "GetExperimentsResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.ExperimentationModels.Experiment> */
			template <typename T = void* /*GENERICTYPE*/> T Experiments() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Experiments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.ExperimentationModels.Experiment> */
			void set_Experiments(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Experiments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
