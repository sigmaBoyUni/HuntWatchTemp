#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpValidationHelpers

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpValidationHelpers", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_httpTrimCharacters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_httpTrimCharacters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_s_httpTrimCharacters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_httpTrimCharacters");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CheckBadHeaderNameChars(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckBadHeaderNameChars", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ContainsNonAsciiChars(BNM::Structures::Mono::String* token) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsNonAsciiChars", 1);
				return __bnm__method__(token);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValidToken(BNM::Structures::Mono::String* token) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidToken", 1);
				return __bnm__method__(token);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CheckBadHeaderValueChars(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckBadHeaderValueChars", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsInvalidMethodOrHeaderString(BNM::Structures::Mono::String* stringValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInvalidMethodOrHeaderString", 1);
				return __bnm__method__(stringValue);
			}
			
		};
	}
}
