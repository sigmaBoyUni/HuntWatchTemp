#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class MemoryExtensions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "MemoryExtensions", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EqualsOrdinal(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EqualsOrdinal", 2);
			return __bnm__method__(span, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EqualsOrdinalIgnoreCase(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EqualsOrdinalIgnoreCase", 2);
			return __bnm__method__(span, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Contains(void* /*GENERICTYPE*/ source, char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
			return __bnm__method__(source, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToUpperInvariant(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ destination) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperInvariant", 2);
			return __bnm__method__(source, destination);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EndsWith(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ $value, int comparisonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWith", 3);
			return __bnm__method__(span, $value, comparisonType);
		}
		/* @brief Orig Type: System.Span`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T AsSpan(void* array, int start) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsSpan", 2);
			return __bnm__method__(array, start);
		}
		/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
		template <typename T = void* /*GENERICTYPE*/> static T AsSpan_1(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsSpan", 1);
			return __bnm__method__(text);
		}
		/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
		template <typename T = void* /*GENERICTYPE*/> static T AsSpan_2(BNM::Structures::Mono::String* text, int start) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsSpan", 2);
			return __bnm__method__(text, start);
		}
		/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
		template <typename T = void* /*GENERICTYPE*/> static T AsSpan_3(BNM::Structures::Mono::String* text, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsSpan", 3);
			return __bnm__method__(text, start, length);
		}
		/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
		template <typename T = void* /*GENERICTYPE*/> static T Trim(void* /*GENERICTYPE*/ span) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trim", 1);
			return __bnm__method__(span);
		}
		/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
		template <typename T = void* /*GENERICTYPE*/> static T TrimStart(void* /*GENERICTYPE*/ span) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimStart", 1);
			return __bnm__method__(span);
		}
		/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
		template <typename T = void* /*GENERICTYPE*/> static T TrimEnd(void* /*GENERICTYPE*/ span) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimEnd", 1);
			return __bnm__method__(span);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf(void* /*GENERICTYPE*/ span, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 2);
			return __bnm__method__(span, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOfAny(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfAny", 2);
			return __bnm__method__(span, values);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SequenceEqual(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SequenceEqual", 2);
			return __bnm__method__(span, other);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StartsWith(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartsWith", 2);
			return __bnm__method__(span, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EndsWith_1(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWith", 2);
			return __bnm__method__(span, $value);
		}
		/* @brief Orig Type: System.Span`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T AsSpan_4(void* array, int start, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsSpan", 3);
			return __bnm__method__(array, start, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyTo(void* source, void* /*GENERICTYPE*/ destination) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
			return __bnm__method__(source, destination);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsTypeComparableAsBytes(BNM::IL2CPP::Il2CppObject** size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTypeComparableAsBytes", 1);
			return __bnm__method__(size);
		}
		
	};
}
