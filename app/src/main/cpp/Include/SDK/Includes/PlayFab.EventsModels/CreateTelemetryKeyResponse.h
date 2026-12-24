#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EventsModels {
		class CreateTelemetryKeyResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EventsModels", "CreateTelemetryKeyResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.EventsModels.TelemetryKeyDetails */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T NewKeyDetails() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NewKeyDetails");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EventsModels.TelemetryKeyDetails */
			void set_NewKeyDetails(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NewKeyDetails");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
