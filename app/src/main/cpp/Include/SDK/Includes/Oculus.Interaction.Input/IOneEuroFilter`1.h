#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class IOneEuroFilter$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "IOneEuroFilter`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: TData */
				template <typename T = void*> T get_Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetProperties(BNM::IL2CPP::Il2CppObject* properties) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperties", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties);
				}
				/* @brief Orig Type: TData */
				template <typename T = void*> T Step(void* rawValue, float deltaTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Step", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawValue, deltaTime);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
