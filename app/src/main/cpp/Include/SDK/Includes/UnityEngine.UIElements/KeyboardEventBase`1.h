#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class KeyboardEventBase$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "KeyboardEventBase`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.EventModifiers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $modifiers$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$modifiers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventModifiers */
			void set_$modifiers$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$modifiers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T $character$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$character$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			void set_$character$(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("$character$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.KeyCode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $keyCode$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$keyCode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.KeyCode */
			void set_$keyCode$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$keyCode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.EventModifiers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_modifiers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modifiers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_modifiers(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_modifiers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T get_character() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_character", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_character(char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_character", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.KeyCode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_keyCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_keyCode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_actionKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actionKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LocalInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled(char c, int keyCode, int modifiers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 3);
				return __bnm__method__(c, keyCode, modifiers);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled_1(BNM::IL2CPP::Il2CppObject* systemEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(systemEvent);
			}
			
		};
	}
}
