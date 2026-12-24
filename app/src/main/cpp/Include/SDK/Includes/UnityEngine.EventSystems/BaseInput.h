#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class BaseInput : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "BaseInput", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_compositionString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_compositionString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.IMECompositionMode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_imeCompositionMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_imeCompositionMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_imeCompositionMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_imeCompositionMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_compositionCursorPos() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_compositionCursorPos", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_compositionCursorPos(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_compositionCursorPos", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_mousePresent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mousePresent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetMouseButtonDown(int button) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMouseButtonDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetMouseButtonUp(int button) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMouseButtonUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetMouseButton(int button) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMouseButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_mousePosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mousePosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_mouseScrollDelta() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseScrollDelta", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_touchSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchSupported", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_touchCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Touch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTouch(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTouch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetAxisRaw(BNM::Structures::Mono::String* axisName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAxisRaw", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axisName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetButtonDown(BNM::Structures::Mono::String* buttonName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetButtonDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonName);
			}
			
		};
	}
}
