#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EventsModels {
		class ListTelemetryKeysResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EventsModels", "ListTelemetryKeysResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.EventsModels.TelemetryKeyDetails> */
			template <typename T = void* /*GENERICTYPE*/> T KeyDetails() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyDetails");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.EventsModels.TelemetryKeyDetails> */
			void set_KeyDetails(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("KeyDetails");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
