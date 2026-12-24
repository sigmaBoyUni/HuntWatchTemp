#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace InsightsModels {
		class InsightsGetPendingOperationsResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.InsightsModels", "InsightsGetPendingOperationsResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.InsightsModels.InsightsGetOperationStatusResponse> */
			template <typename T = void* /*GENERICTYPE*/> T PendingOperations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PendingOperations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.InsightsModels.InsightsGetOperationStatusResponse> */
			void set_PendingOperations(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PendingOperations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
