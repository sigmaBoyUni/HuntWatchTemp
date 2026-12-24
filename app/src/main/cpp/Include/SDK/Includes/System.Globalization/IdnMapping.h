#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class IdnMapping : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "IdnMapping", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T allow_unassigned() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allow_unassigned");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_allow_unassigned(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allow_unassigned");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T use_std3() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("use_std3");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_use_std3(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("use_std3");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.Punycode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T puny() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("puny");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.Punycode */
			void set_puny(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("puny");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetAscii(BNM::Structures::Mono::String* unicode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAscii", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicode);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetAscii_1(BNM::Structures::Mono::String* unicode, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAscii", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicode, index, count);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Convert(BNM::Structures::Mono::String* input, int index, int count, bool toAscii) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Convert", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, index, count, toAscii);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToAscii(BNM::Structures::Mono::String* s, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToAscii", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VerifyLength(BNM::Structures::Mono::String* s, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyLength", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, offset);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T NamePrep(BNM::Structures::Mono::String* s, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NamePrep", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VerifyProhibitedCharacters(BNM::Structures::Mono::String* s, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyProhibitedCharacters", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VerifyStd3AsciiRules(BNM::Structures::Mono::String* s, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyStd3AsciiRules", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, offset);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetUnicode(BNM::Structures::Mono::String* ascii) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnicode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ascii);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetUnicode_1(BNM::Structures::Mono::String* ascii, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnicode", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ascii, index, count);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToUnicode(BNM::Structures::Mono::String* s, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUnicode", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, offset);
			}
			
		};
	}
}
