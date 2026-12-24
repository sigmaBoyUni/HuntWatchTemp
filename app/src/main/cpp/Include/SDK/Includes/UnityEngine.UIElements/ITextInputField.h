#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ITextInputField
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ITextInputField", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hasFocus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasFocus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_doubleClickSelectsWord() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_doubleClickSelectsWord", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_tripleClickSelectsLine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tripleClickSelectsLine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isDelayed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDelayed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isPasswordField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPasswordField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextEditorEngine */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_editorEngine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_editorEngine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SyncTextEngine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncTextEngine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AcceptCharacter(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptCharacter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T CullString(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CullString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateText(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateText", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateValueFromText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateValueFromText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
