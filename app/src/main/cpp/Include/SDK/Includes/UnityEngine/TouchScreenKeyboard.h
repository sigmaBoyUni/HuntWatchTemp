#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class TouchScreenKeyboard : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "TouchScreenKeyboard", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_Ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_Ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T $disableInPlaceEditing$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disableInPlaceEditing$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_$disableInPlaceEditing$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disableInPlaceEditing$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Destroy(BNM::Types::nuint ptr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::Internal_Destroy");
			return (T)__bnm__method__(ptr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Destroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T TouchScreenKeyboard_InternalConstructorHelper(BNM::IL2CPP::Il2CppObject* arguments, BNM::Structures::Mono::String* text, BNM::Structures::Mono::String* textPlaceholder) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::TouchScreenKeyboard_InternalConstructorHelper");
			return (T)__bnm__method__(arguments, text, textPlaceholder);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_isSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_disableInPlaceEditing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disableInPlaceEditing", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_isInPlaceEditingAllowed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isInPlaceEditingAllowed", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsInPlaceEditingAllowed() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::IsInPlaceEditingAllowed");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.TouchScreenKeyboard */
		template <typename T = UnityEngine::TouchScreenKeyboard*> static T Open(BNM::Structures::Mono::String* text, int keyboardType, bool autocorrection, bool multiline, bool secure, bool alert, BNM::Structures::Mono::String* textPlaceholder, int characterLimit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 8);
			return __bnm__method__(text, keyboardType, autocorrection, multiline, secure, alert, textPlaceholder, characterLimit);
		}
		/* @brief Orig Type: UnityEngine.TouchScreenKeyboard */
		template <typename T = UnityEngine::TouchScreenKeyboard*> static T Open_1(BNM::Structures::Mono::String* text, int keyboardType, bool autocorrection, bool multiline, bool secure) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 5);
			return __bnm__method__(text, keyboardType, autocorrection, multiline, secure);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_text() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::get_text");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_text(BNM::Structures::Mono::String* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::set_text");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_hideInput(bool $value) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::set_hideInput");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_active() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::get_active");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_active(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::set_active");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.TouchScreenKeyboard/Status */
		template <typename T = int> T get_status() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::get_status");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_characterLimit(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::set_characterLimit");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_canGetSelection() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::get_canGetSelection");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_canSetSelection() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::get_canSetSelection");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.RangeInt */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_selection(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetSelection(BNM::IL2CPP::Il2CppObject** start, BNM::IL2CPP::Il2CppObject** length) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::GetSelection");
			return (T)__bnm__method__(start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetSelection(int start, int length) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("UnityEngine::TouchScreenKeyboard::SetSelection");
			return (T)__bnm__method__(start, length);
		}
		
	};
}
