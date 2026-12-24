#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TextField : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextField", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T labelUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("labelUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_labelUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("labelUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T inputUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_inputUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("inputUssClassName");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.TextField/TextInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_multiline(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_multiline", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_value(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_value", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValueWithoutNotify(BNM::Structures::Mono::String* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnViewDataReady() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnViewDataReady", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
