#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class SpanHelpers

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "SpanHelpers", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOfAny(BNM::IL2CPP::Il2CppObject* searchSpace, int searchSpaceLength, BNM::IL2CPP::Il2CppObject* $value, int valueLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfAny", 4);
			return __bnm__method__(searchSpace, searchSpaceLength, $value, valueLength);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf(BNM::IL2CPP::Il2CppObject* searchSpace, BNM::Types::byte $value, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 3);
			return __bnm__method__(searchSpace, $value, length);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SequenceEqual(BNM::IL2CPP::Il2CppObject* first, BNM::IL2CPP::Il2CppObject* second, BNM::Types::ulong length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SequenceEqual", 3);
			return __bnm__method__(first, second, length);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SequenceCompareTo(BNM::IL2CPP::Il2CppObject* first, int firstLength, BNM::IL2CPP::Il2CppObject* second, int secondLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SequenceCompareTo", 4);
			return __bnm__method__(first, firstLength, second, secondLength);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf_1(BNM::IL2CPP::Il2CppObject* searchSpace, char $value, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 3);
			return __bnm__method__(searchSpace, $value, length);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LastIndexOf(BNM::IL2CPP::Il2CppObject* searchSpace, char $value, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 3);
			return __bnm__method__(searchSpace, $value, length);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LocateFirstFoundChar(void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocateFirstFoundChar", 1);
			return __bnm__method__(match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LocateFirstFoundChar_1(BNM::Types::ulong match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocateFirstFoundChar", 1);
			return __bnm__method__(match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LocateLastFoundChar(void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocateLastFoundChar", 1);
			return __bnm__method__(match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LocateLastFoundChar_1(BNM::Types::ulong match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocateLastFoundChar", 1);
			return __bnm__method__(match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf_2(void* searchSpace, void* $value, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 3);
			return __bnm__method__(searchSpace, $value, length);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOfAny_1(void* searchSpace, int searchSpaceLength, void* $value, int valueLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfAny", 4);
			return __bnm__method__(searchSpace, searchSpaceLength, $value, valueLength);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SequenceEqual_1(void* first, void* second, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SequenceEqual", 3);
			return __bnm__method__(first, second, length);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EndsWithCultureHelper(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ $value, BNM::IL2CPP::Il2CppObject* compareInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWithCultureHelper", 3);
			return __bnm__method__(span, $value, compareInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EndsWithCultureIgnoreCaseHelper(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ $value, BNM::IL2CPP::Il2CppObject* compareInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWithCultureIgnoreCaseHelper", 3);
			return __bnm__method__(span, $value, compareInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EndsWithOrdinalIgnoreCaseHelper(void* /*GENERICTYPE*/ span, void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndsWithOrdinalIgnoreCaseHelper", 2);
			return __bnm__method__(span, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearWithoutReferences(BNM::IL2CPP::Il2CppObject* b, BNM::Types::ulong byteLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearWithoutReferences", 2);
			return __bnm__method__(b, byteLength);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearWithReferences(BNM::IL2CPP::Il2CppObject* ip, BNM::Types::ulong pointerSizeLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearWithReferences", 2);
			return __bnm__method__(ip, pointerSizeLength);
		}
		
	};
}
