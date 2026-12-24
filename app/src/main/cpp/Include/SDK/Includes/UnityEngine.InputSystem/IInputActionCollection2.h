#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class IInputActionCollection2
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "IInputActionCollection2", BNM::Image("Unity.InputSystem.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> T get_bindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindAction(BNM::Structures::Mono::String* actionNameOrId, bool throwIfNotFound) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAction", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionNameOrId, throwIfNotFound);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindBinding(BNM::IL2CPP::Il2CppObject* mask, BNM::IL2CPP::Il2CppObject** action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBinding", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mask, action);
			}
			
		};
	}
}
