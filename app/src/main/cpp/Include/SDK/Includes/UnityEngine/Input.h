#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Input : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Input", BNM::Image("UnityEngine.InputLegacyModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKeyInt(int key) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Input::GetKeyInt");
			return (T)__bnm__method__(key);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKeyUpInt(int key) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Input::GetKeyUpInt");
			return (T)__bnm__method__(key);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKeyDownInt(int key) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Input::GetKeyDownInt");
			return (T)__bnm__method__(key);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKeyDownString(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Input::GetKeyDownString");
			return (T)__bnm__method__(name);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetAxis(BNM::Structures::Mono::String* axisName) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Input::GetAxis");
			return (T)__bnm__method__(axisName);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetAxisRaw(BNM::Structures::Mono::String* axisName) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Input::GetAxisRaw");
			return (T)__bnm__method__(axisName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetButton(BNM::Structures::Mono::String* buttonName) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Input::GetButton");
			return (T)__bnm__method__(buttonName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetButtonDown(BNM::Structures::Mono::String* buttonName) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Input::GetButtonDown");
			return (T)__bnm__method__(buttonName);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetMouseButton(int button) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Input::GetMouseButton");
			return (T)__bnm__method__(button);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetMouseButtonDown(int button) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Input::GetMouseButtonDown");
			return (T)__bnm__method__(button);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetMouseButtonUp(int button) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Input::GetMouseButtonUp");
			return (T)__bnm__method__(button);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetJoystickNames() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Input::GetJoystickNames");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Touch */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTouch(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTouch", 1);
			return __bnm__method__(index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKey(int key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKey", 1);
			return __bnm__method__(key);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKeyUp(int key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyUp", 1);
			return __bnm__method__(key);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKeyDown(int key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyDown", 1);
			return __bnm__method__(key);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKeyDown_1(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyDown", 1);
			return __bnm__method__(name);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T get_mousePosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mousePosition", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T get_mouseScrollDelta() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mouseScrollDelta", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.IMECompositionMode */
		template <typename T = int> static T get_imeCompositionMode() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Input::get_imeCompositionMode");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_imeCompositionMode(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Input::set_imeCompositionMode");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_compositionString() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Input::get_compositionString");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T get_compositionCursorPos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_compositionCursorPos", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_compositionCursorPos(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_compositionCursorPos", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_mousePresent() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Input::get_mousePresent");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_touchCount() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Input::get_touchCount");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_touchSupported() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Input::get_touchSupported");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckDisabled() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Input::CheckDisabled");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetTouch_Injected(int index, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Input::GetTouch_Injected");
			return (T)__bnm__method__(index, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_mousePosition_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Input::get_mousePosition_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_mouseScrollDelta_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Input::get_mouseScrollDelta_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_compositionCursorPos_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Input::get_compositionCursorPos_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_compositionCursorPos_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Input::set_compositionCursorPos_Injected");
			return (T)__bnm__method__($value);
		}
		
	};
}
