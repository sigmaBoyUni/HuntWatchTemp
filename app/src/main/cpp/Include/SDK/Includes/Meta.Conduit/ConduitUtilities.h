#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class ConduitUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "ConduitUtilities", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			/* @brief Orig Type: System.Text.RegularExpressions.Regex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnderscoreSplitter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnderscoreSplitter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.RegularExpressions.Regex */
			static void set_UnderscoreSplitter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UnderscoreSplitter");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DelimitWithUnderscores(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DelimitWithUnderscores", 1);
				return __bnm__method__(input);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ContainsIgnoringWhitespace(BNM::Structures::Mono::String* stringToSearch, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsIgnoringWhitespace", 2);
				return __bnm__method__(stringToSearch, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T StripWhiteSpace(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripWhiteSpace", 1);
				return __bnm__method__(input);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetEntityEnumName(BNM::Structures::Mono::String* entityRole) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntityEnumName", 1);
				return __bnm__method__(entityRole);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetEntityEnumValue(BNM::Structures::Mono::String* entityValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntityEnumValue", 1);
				return __bnm__method__(entityValue);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SanitizeName(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SanitizeName", 1);
				return __bnm__method__(input);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SanitizeString(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SanitizeString", 1);
				return __bnm__method__(input);
			}
			
		};
	}
}
