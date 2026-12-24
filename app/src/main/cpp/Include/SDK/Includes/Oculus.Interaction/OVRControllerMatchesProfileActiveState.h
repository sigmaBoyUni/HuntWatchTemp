#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class OVRControllerMatchesProfileActiveState : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "OVRControllerMatchesProfileActiveState", BNM::Image("Oculus.Interaction.OVR.dll"));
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
			/* @brief Orig Type: OVRInput/InteractionProfile */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _profile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_profile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVRInput/InteractionProfile */
			void set__profile(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_profile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllOVRControllerSupportsPressure(int controller) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllOVRControllerSupportsPressure", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller);
			}
			
		};
	}
}
