#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IKeyboardEvent
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IKeyboardEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.EventModifiers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_modifiers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modifiers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T get_character() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_character", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.KeyCode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_keyCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
