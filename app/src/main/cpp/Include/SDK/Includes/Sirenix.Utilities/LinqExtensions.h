#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class LinqExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "LinqExtensions", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Examine(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Examine", 2);
				return __bnm__method__(source, action);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T ForEach(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForEach", 2);
				return __bnm__method__(source, action);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T ForEach_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForEach", 2);
				return __bnm__method__(source, action);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Convert(BNM::IL2CPP::Il2CppObject* source, void* /*GENERICTYPE*/ converter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Convert", 2);
				return __bnm__method__(source, converter);
			}
			/* @brief Orig Type: Sirenix.Utilities.ImmutableList`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T ToImmutableList(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToImmutableList", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependWith(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependWith", 2);
				return __bnm__method__(source, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependWith_1(void* /*GENERICTYPE*/ source, void* prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependWith", 2);
				return __bnm__method__(source, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependWith_2(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependWith", 2);
				return __bnm__method__(source, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependIf(void* /*GENERICTYPE*/ source, bool condition, void* /*GENERICTYPE*/ prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependIf", 3);
				return __bnm__method__(source, condition, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependIf_1(void* /*GENERICTYPE*/ source, bool condition, void* prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependIf", 3);
				return __bnm__method__(source, condition, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependIf_2(void* /*GENERICTYPE*/ source, bool condition, void* /*GENERICTYPE*/ prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependIf", 3);
				return __bnm__method__(source, condition, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependIf_3(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ condition, void* /*GENERICTYPE*/ prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependIf", 3);
				return __bnm__method__(source, condition, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependIf_4(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ condition, void* prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependIf", 3);
				return __bnm__method__(source, condition, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependIf_5(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ condition, void* /*GENERICTYPE*/ prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependIf", 3);
				return __bnm__method__(source, condition, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependIf_6(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ condition, void* /*GENERICTYPE*/ prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependIf", 3);
				return __bnm__method__(source, condition, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependIf_7(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ condition, void* prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependIf", 3);
				return __bnm__method__(source, condition, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T PrependIf_8(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ condition, void* /*GENERICTYPE*/ prepend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrependIf", 3);
				return __bnm__method__(source, condition, prepend);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T AppendWith(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendWith", 2);
				return __bnm__method__(source, append);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T AppendWith_1(void* /*GENERICTYPE*/ source, void* append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendWith", 2);
				return __bnm__method__(source, append);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T AppendWith_2(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendWith", 2);
				return __bnm__method__(source, append);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T AppendIf(void* /*GENERICTYPE*/ source, bool condition, void* /*GENERICTYPE*/ append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendIf", 3);
				return __bnm__method__(source, condition, append);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T AppendIf_1(void* /*GENERICTYPE*/ source, bool condition, void* append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendIf", 3);
				return __bnm__method__(source, condition, append);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T AppendIf_2(void* /*GENERICTYPE*/ source, bool condition, void* /*GENERICTYPE*/ append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendIf", 3);
				return __bnm__method__(source, condition, append);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T AppendIf_3(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ condition, void* /*GENERICTYPE*/ append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendIf", 3);
				return __bnm__method__(source, condition, append);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T AppendIf_4(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ condition, void* append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendIf", 3);
				return __bnm__method__(source, condition, append);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T AppendIf_5(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ condition, void* /*GENERICTYPE*/ append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendIf", 3);
				return __bnm__method__(source, condition, append);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T FilterCast(BNM::IL2CPP::Il2CppObject* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterCast", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddRange(void* /*GENERICTYPE*/ hashSet, void* /*GENERICTYPE*/ range) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 2);
				return __bnm__method__(hashSet, range);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsNullOrEmpty(void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNullOrEmpty", 1);
				return __bnm__method__(list);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Populate(void* /*GENERICTYPE*/ list, void* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Populate", 2);
				return __bnm__method__(list, item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddRange_1(void* /*GENERICTYPE*/ list, void* /*GENERICTYPE*/ collection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 2);
				return __bnm__method__(list, collection);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Sort(void* /*GENERICTYPE*/ list, void* /*GENERICTYPE*/ comparison) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 2);
				return __bnm__method__(list, comparison);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Sort_1(void* /*GENERICTYPE*/ list) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
				return __bnm__method__(list);
			}
			
		};
	}
}
