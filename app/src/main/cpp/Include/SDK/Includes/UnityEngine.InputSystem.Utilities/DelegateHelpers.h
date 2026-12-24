#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class DelegateHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "DelegateHelpers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InvokeCallbacksSafe(BNM::IL2CPP::Il2CppObject* callbacks, BNM::Structures::Mono::String* callbackName, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallbacksSafe", 3);
					return __bnm__method__(callbacks, callbackName, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InvokeCallbacksSafe_1(void* callbacks, void* argument, BNM::Structures::Mono::String* callbackName, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallbacksSafe", 4);
					return __bnm__method__(callbacks, argument, callbackName, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InvokeCallbacksSafe_2(void* callbacks, void* argument1, void* argument2, BNM::Structures::Mono::String* callbackName, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallbacksSafe", 5);
					return __bnm__method__(callbacks, argument1, argument2, callbackName, context);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T InvokeCallbacksSafe_AnyCallbackReturnsTrue(void* callbacks, void* argument1, void* argument2, BNM::Structures::Mono::String* callbackName, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallbacksSafe_AnyCallbackReturnsTrue", 5);
					return __bnm__method__(callbacks, argument1, argument2, callbackName, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InvokeCallbacksSafe_AndInvokeReturnedActions(void* callbacks, void* argument, BNM::Structures::Mono::String* callbackName, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallbacksSafe_AndInvokeReturnedActions", 4);
					return __bnm__method__(callbacks, argument, callbackName, context);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T InvokeCallbacksSafe_AnyCallbackReturnsObject(void* callbacks, void* argument, BNM::Structures::Mono::String* callbackName, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallbacksSafe_AnyCallbackReturnsObject", 4);
					return __bnm__method__(callbacks, argument, callbackName, context);
				}
				
			};
		}
	}
}
