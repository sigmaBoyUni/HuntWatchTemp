#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class CharUnicodeInfo

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "CharUnicodeInfo", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InternalConvertToUtf32(BNM::Structures::Mono::String* s, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalConvertToUtf32", 2);
				return __bnm__method__(s, index);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InternalConvertToUtf32_1(BNM::Structures::Mono::String* s, int index, BNM::IL2CPP::Il2CppObject** charLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalConvertToUtf32", 3);
				return __bnm__method__(s, index, charLength);
			}
			/* @brief Orig Type: System.Globalization.UnicodeCategory */
			template <typename T = int> static T GetUnicodeCategory(char ch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnicodeCategory", 1);
				return __bnm__method__(ch);
			}
			/* @brief Orig Type: System.Globalization.UnicodeCategory */
			template <typename T = int> static T GetUnicodeCategory_1(BNM::Structures::Mono::String* s, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnicodeCategory", 2);
				return __bnm__method__(s, index);
			}
			/* @brief Orig Type: System.Globalization.UnicodeCategory */
			template <typename T = int> static T GetUnicodeCategory_2(int codePoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnicodeCategory", 1);
				return __bnm__method__(codePoint);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T InternalGetCategoryValue(int ch, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetCategoryValue", 2);
				return __bnm__method__(ch, offset);
			}
			/* @brief Orig Type: System.Globalization.UnicodeCategory */
			template <typename T = int> static T InternalGetUnicodeCategory(BNM::Structures::Mono::String* $value, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetUnicodeCategory", 2);
				return __bnm__method__($value, index);
			}
			/* @brief Orig Type: System.Globalization.UnicodeCategory */
			template <typename T = int> static T InternalGetUnicodeCategory_1(BNM::Structures::Mono::String* str, int index, BNM::IL2CPP::Il2CppObject** charLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetUnicodeCategory", 3);
				return __bnm__method__(str, index, charLength);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsWhiteSpace(BNM::Structures::Mono::String* s, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWhiteSpace", 2);
				return __bnm__method__(s, index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsWhiteSpace_1(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWhiteSpace", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.ReadOnlySpan`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> static T get_CategoryLevel1Index() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CategoryLevel1Index", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.ReadOnlySpan`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> static T get_CategoryLevel2Index() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CategoryLevel2Index", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.ReadOnlySpan`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> static T get_CategoryLevel3Index() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CategoryLevel3Index", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.ReadOnlySpan`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> static T get_CategoriesValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CategoriesValue", 0);
				return __bnm__method__();
			}
			
		};
	}
}
