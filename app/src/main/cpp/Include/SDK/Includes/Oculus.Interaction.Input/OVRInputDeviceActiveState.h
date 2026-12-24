#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class OVRInputDeviceActiveState : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "OVRInputDeviceActiveState", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<OVRInput/Controller> */
				template <typename T = void* /*GENERICTYPE*/> T _controllerTypes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_controllerTypes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<OVRInput/Controller> */
				void set__controllerTypes(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_controllerTypes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllOVRInputDeviceActiveState(void* /*GENERICTYPE*/ controllerTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllOVRInputDeviceActiveState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerTypes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectControllerTypes(void* /*GENERICTYPE*/ controllerTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectControllerTypes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerTypes);
				}
				
			};
		}
	}
}
