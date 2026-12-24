#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IMouseEvent
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IMouseEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.EventModifiers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_modifiers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modifiers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_mousePosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mousePosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_localMousePosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localMousePosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_mouseDelta() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseDelta", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_clickCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clickCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_button() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_button", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_pressedButtons() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressedButtons", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_shiftKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shiftKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ctrlKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ctrlKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_commandKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_commandKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_altKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_altKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
