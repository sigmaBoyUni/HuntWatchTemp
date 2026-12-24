#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class EncodingHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "EncodingHelper", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T utf8EncodingWithoutMarkers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("utf8EncodingWithoutMarkers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			static void set_utf8EncodingWithoutMarkers(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("utf8EncodingWithoutMarkers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T lockobj() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lockobj");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_lockobj(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lockobj");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T i18nAssembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("i18nAssembly");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.Assembly */
			static void set_i18nAssembly(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("i18nAssembly");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T i18nDisabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("i18nDisabled");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_i18nDisabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("i18nDisabled");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_UTF8Unmarked() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UTF8Unmarked", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T InternalCodePage(BNM::IL2CPP::Il2CppObject* code_page) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Text::EncodingHelper::InternalCodePage");
				return (T)__bnm__method__(code_page);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultEncoding", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T InvokeI18N(BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeI18N", 2);
				return __bnm__method__(name, args);
			}
			
		};
	}
}
