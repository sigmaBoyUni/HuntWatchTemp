#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class VirtualActiveState : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "VirtualActiveState", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $Active$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Active$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$Active$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Active$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Active(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Active", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
