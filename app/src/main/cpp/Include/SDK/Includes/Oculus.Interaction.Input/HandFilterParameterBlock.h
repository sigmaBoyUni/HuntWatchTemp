#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HandFilterParameterBlock : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HandFilterParameterBlock", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T wristPositionParameters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wristPositionParameters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				void set_wristPositionParameters(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wristPositionParameters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T wristRotationParameters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wristRotationParameters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				void set_wristRotationParameters(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wristRotationParameters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T fingerRotationParameters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fingerRotationParameters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				void set_fingerRotationParameters(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fingerRotationParameters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T frequency() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_frequency(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("frequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
