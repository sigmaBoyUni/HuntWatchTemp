#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexFC : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexFC", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.RegexCharClass */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexCharClass */
				void set__cc(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _nullable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nullable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__nullable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_nullable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $CaseInsensitive$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CaseInsensitive$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$CaseInsensitive$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$CaseInsensitive$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddFC(System::Text::RegularExpressions::RegexFC* fc, bool concatenate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFC", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fc, concatenate);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CaseInsensitive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CaseInsensitive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CaseInsensitive(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CaseInsensitive", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetFirstChars(BNM::IL2CPP::Il2CppObject* culture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstChars", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture);
				}
				
			};
		}
	}
}
