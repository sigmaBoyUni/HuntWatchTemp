#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ExperimentationModels {
		class GetTreatmentAssignmentResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ExperimentationModels", "GetTreatmentAssignmentResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.ExperimentationModels.TreatmentAssignment */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TreatmentAssignment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TreatmentAssignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.ExperimentationModels.TreatmentAssignment */
			void set_TreatmentAssignment(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TreatmentAssignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
