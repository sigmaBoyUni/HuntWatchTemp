#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace OVR {
			namespace Input {
				class OVRButton : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.OVR.Input", "OVRButton", BNM::Image("Oculus.Interaction.OVR.dll"));
					}
					
					/* @brief Orig Type: OVRInput/Controller */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _controller() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_controller");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: OVRInput/Controller */
					void set__controller(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_controller");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: OVRInput/Button */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _button() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_button");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: OVRInput/Button */
					void set__button(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_button");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Value() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Value", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
