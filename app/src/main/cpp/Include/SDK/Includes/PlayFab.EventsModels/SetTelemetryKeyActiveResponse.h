#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EventsModels {
		class SetTelemetryKeyActiveResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EventsModels", "SetTelemetryKeyActiveResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.EventsModels.TelemetryKeyDetails */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T KeyDetails() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyDetails");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EventsModels.TelemetryKeyDetails */
			void set_KeyDetails(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("KeyDetails");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WasKeyUpdated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WasKeyUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_WasKeyUpdated(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("WasKeyUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
