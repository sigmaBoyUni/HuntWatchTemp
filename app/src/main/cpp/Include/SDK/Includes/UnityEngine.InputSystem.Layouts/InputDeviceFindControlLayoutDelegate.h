#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Layouts {
			class InputDeviceFindControlLayoutDelegate : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Layouts", "InputDeviceFindControlLayoutDelegate", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Invoke(BNM::IL2CPP::Il2CppObject* description, BNM::Structures::Mono::String* matchedLayout, BNM::IL2CPP::Il2CppObject* executeDeviceCommand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](description, matchedLayout, executeDeviceCommand);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* description, BNM::Structures::Mono::String* matchedLayout, BNM::IL2CPP::Il2CppObject* executeDeviceCommand, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](description, matchedLayout, executeDeviceCommand, callback, $object);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T EndInvoke(BNM::IL2CPP::Il2CppObject* description, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](description, result);
				}
				
			};
		}
	}
}
