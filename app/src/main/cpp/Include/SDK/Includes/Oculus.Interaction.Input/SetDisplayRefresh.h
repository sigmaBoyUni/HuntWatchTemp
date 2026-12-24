#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class SetDisplayRefresh : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "SetDisplayRefresh", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _desiredDisplayFrequency() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_desiredDisplayFrequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__desiredDisplayFrequency(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_desiredDisplayFrequency");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetDesiredDisplayFrequency(float desiredDisplayFrequency) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDesiredDisplayFrequency", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredDisplayFrequency);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
