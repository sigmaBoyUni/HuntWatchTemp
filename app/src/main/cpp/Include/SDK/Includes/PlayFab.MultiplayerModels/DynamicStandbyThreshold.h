#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class DynamicStandbyThreshold : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "DynamicStandbyThreshold", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Multiplier() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Multiplier");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_Multiplier(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("Multiplier");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T TriggerThresholdPercentage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TriggerThresholdPercentage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_TriggerThresholdPercentage(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("TriggerThresholdPercentage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
