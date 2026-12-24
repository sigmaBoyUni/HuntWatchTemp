#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ExperimentationModels {
		class GetExclusionGroupTrafficResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ExperimentationModels", "GetExclusionGroupTrafficResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.ExperimentationModels.ExclusionGroupTrafficAllocation> */
			template <typename T = void* /*GENERICTYPE*/> T TrafficAllocations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrafficAllocations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.ExperimentationModels.ExclusionGroupTrafficAllocation> */
			void set_TrafficAllocations(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TrafficAllocations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
