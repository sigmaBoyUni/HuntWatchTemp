#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Unity {
			namespace Input {
				class InputMouseButton : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Unity.Input", "InputMouseButton", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _button() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_button");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__button(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_button");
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
