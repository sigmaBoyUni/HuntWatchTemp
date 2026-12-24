#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class StringHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "StringHelpers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Escape(BNM::Structures::Mono::String* str, BNM::Structures::Mono::String* chars, BNM::Structures::Mono::String* replacements) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Escape", 3);
					return __bnm__method__(str, chars, replacements);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Unescape(BNM::Structures::Mono::String* str, BNM::Structures::Mono::String* chars, BNM::Structures::Mono::String* replacements) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unescape", 3);
					return __bnm__method__(str, chars, replacements);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Contains(BNM::Structures::Mono::String* str, char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
					return __bnm__method__(str, ch);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Contains_1(BNM::Structures::Mono::String* str, BNM::Structures::Mono::String* text, int comparison) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 3);
					return __bnm__method__(str, text, comparison);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetPlural(BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlural", 1);
					return __bnm__method__(str);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NicifyMemorySize(int64_t numBytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NicifyMemorySize", 1);
					return __bnm__method__(numBytes);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T FromNicifiedMemorySize(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject** result, int64_t defaultMultiplier) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromNicifiedMemorySize", 3);
					return __bnm__method__(text, result, defaultMultiplier);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CountOccurrences(BNM::Structures::Mono::String* str, char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountOccurrences", 2);
					return __bnm__method__(str, ch);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.InputSystem.Utilities.Substring> */
				template <typename T = void* /*GENERICTYPE*/> static T Tokenize(BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tokenize", 1);
					return __bnm__method__(str);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T Split(BNM::Structures::Mono::String* str, void* /*GENERICTYPE*/ predicate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Split", 2);
					return __bnm__method__(str, predicate);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Join(BNM::Structures::Mono::String* separator, void* values) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 2);
					return __bnm__method__(separator, values);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Join_1(void* /*GENERICTYPE*/ values, BNM::Structures::Mono::String* separator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 2);
					return __bnm__method__(values, separator);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T MakeUniqueName(BNM::Structures::Mono::String* baseName, void* /*GENERICTYPE*/ existingSet, void* /*GENERICTYPE*/ getNameFunc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeUniqueName", 3);
					return __bnm__method__(baseName, existingSet, getNameFunc);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CharacterSeparatedListsHaveAtLeastOneCommonElement(BNM::Structures::Mono::String* firstList, BNM::Structures::Mono::String* secondList, char separator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharacterSeparatedListsHaveAtLeastOneCommonElement", 3);
					return __bnm__method__(firstList, secondList, separator);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ParseInt(BNM::Structures::Mono::String* str, int pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseInt", 2);
					return __bnm__method__(str, pos);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T WriteStringToBuffer(BNM::Structures::Mono::String* text, BNM::Types::nuint buffer, int bufferSizeInCharacters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStringToBuffer", 3);
					return __bnm__method__(text, buffer, bufferSizeInCharacters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T WriteStringToBuffer_1(BNM::Structures::Mono::String* text, BNM::Types::nuint buffer, int bufferSizeInCharacters, BNM::IL2CPP::Il2CppObject* offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStringToBuffer", 4);
					return __bnm__method__(text, buffer, bufferSizeInCharacters, offset);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ReadStringFromBuffer(BNM::Types::nuint buffer, int bufferSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadStringFromBuffer", 2);
					return __bnm__method__(buffer, bufferSize);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ReadStringFromBuffer_1(BNM::Types::nuint buffer, int bufferSize, BNM::IL2CPP::Il2CppObject* offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadStringFromBuffer", 3);
					return __bnm__method__(buffer, bufferSize, offset);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsPrintable(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrintable", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T WithAllWhitespaceStripped(BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithAllWhitespaceStripped", 1);
					return __bnm__method__(str);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T InvariantEqualsIgnoreCase(BNM::Structures::Mono::String* left, BNM::Structures::Mono::String* right) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvariantEqualsIgnoreCase", 2);
					return __bnm__method__(left, right);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ExpandTemplateString(BNM::Structures::Mono::String* $template, void* /*GENERICTYPE*/ mapFunc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandTemplateString", 2);
					return __bnm__method__($template, mapFunc);
				}
				
			};
		}
	}
}
