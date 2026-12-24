#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class IInputInteraction
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "IInputInteraction", BNM::Image("Unity.InputSystem.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
