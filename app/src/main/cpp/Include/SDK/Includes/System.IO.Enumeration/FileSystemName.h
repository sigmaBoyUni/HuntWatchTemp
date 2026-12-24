#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		namespace Enumeration {
			class FileSystemName

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.IO.Enumeration", "FileSystemName", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_wildcardChars() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_wildcardChars");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				static void set_s_wildcardChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_wildcardChars");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_simpleWildcardChars() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_simpleWildcardChars");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				static void set_s_simpleWildcardChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_simpleWildcardChars");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TranslateWin32Expression(BNM::Structures::Mono::String* expression) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranslateWin32Expression", 1);
					return __bnm__method__(expression);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T MatchesWin32Expression(void* /*GENERICTYPE*/ expression, void* /*GENERICTYPE*/ name, bool ignoreCase) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesWin32Expression", 3);
					return __bnm__method__(expression, name, ignoreCase);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T MatchesSimpleExpression(void* /*GENERICTYPE*/ expression, void* /*GENERICTYPE*/ name, bool ignoreCase) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesSimpleExpression", 3);
					return __bnm__method__(expression, name, ignoreCase);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T MatchPattern(void* /*GENERICTYPE*/ expression, void* /*GENERICTYPE*/ name, bool ignoreCase, bool useExtendedWildcards) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchPattern", 4);
					return __bnm__method__(expression, name, ignoreCase, useExtendedWildcards);
				}
				
			};
		}
	}
}
