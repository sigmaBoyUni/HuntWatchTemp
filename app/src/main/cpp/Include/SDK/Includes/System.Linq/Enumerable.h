#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		class Enumerable

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "Enumerable", BNM::Image("System.Core.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T Where(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Where", 2);
				return __bnm__method__(source, predicate);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T Select(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 2);
				return __bnm__method__(source, selector);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T Select_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 2);
				return __bnm__method__(source, selector);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T SelectIterator(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectIterator", 2);
				return __bnm__method__(source, selector);
			}
			/* @brief Orig Type: System.Func`2<TSource,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T CombinePredicates(void* /*GENERICTYPE*/ predicate1, void* /*GENERICTYPE*/ predicate2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombinePredicates", 2);
				return __bnm__method__(predicate1, predicate2);
			}
			/* @brief Orig Type: System.Func`2<TSource,TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T CombineSelectors(void* /*GENERICTYPE*/ selector1, void* /*GENERICTYPE*/ selector2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineSelectors", 2);
				return __bnm__method__(selector1, selector2);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T SelectMany(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectMany", 2);
				return __bnm__method__(source, selector);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T SelectManyIterator(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectManyIterator", 2);
				return __bnm__method__(source, selector);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T Take(void* /*GENERICTYPE*/ source, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Take", 2);
				return __bnm__method__(source, count);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T TakeIterator(void* /*GENERICTYPE*/ source, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TakeIterator", 2);
				return __bnm__method__(source, count);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T Skip(void* /*GENERICTYPE*/ source, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Skip", 2);
				return __bnm__method__(source, count);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T SkipIterator(void* /*GENERICTYPE*/ source, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipIterator", 2);
				return __bnm__method__(source, count);
			}
			/* @brief Orig Type: System.Linq.IOrderedEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T OrderBy(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ keySelector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrderBy", 2);
				return __bnm__method__(source, keySelector);
			}
			/* @brief Orig Type: System.Linq.IOrderedEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T OrderBy_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ keySelector, void* /*GENERICTYPE*/ comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrderBy", 3);
				return __bnm__method__(source, keySelector, comparer);
			}
			/* @brief Orig Type: System.Linq.IOrderedEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T OrderByDescending(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ keySelector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrderByDescending", 2);
				return __bnm__method__(source, keySelector);
			}
			/* @brief Orig Type: System.Linq.IOrderedEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T ThenBy(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ keySelector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThenBy", 2);
				return __bnm__method__(source, keySelector);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Linq.IGrouping`2<TKey,TSource>> */
			template <typename T = void* /*GENERICTYPE*/> static T GroupBy(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ keySelector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GroupBy", 2);
				return __bnm__method__(source, keySelector);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T Concat(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concat", 2);
				return __bnm__method__(first, second);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T ConcatIterator(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConcatIterator", 2);
				return __bnm__method__(first, second);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T Union(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Union", 2);
				return __bnm__method__(first, second);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T UnionIterator(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second, void* /*GENERICTYPE*/ comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnionIterator", 3);
				return __bnm__method__(first, second, comparer);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T Intersect(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intersect", 2);
				return __bnm__method__(first, second);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T IntersectIterator(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second, void* /*GENERICTYPE*/ comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectIterator", 3);
				return __bnm__method__(first, second, comparer);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T Reverse(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reverse", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T ReverseIterator(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseIterator", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SequenceEqual(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SequenceEqual", 2);
				return __bnm__method__(first, second);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SequenceEqual_1(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second, void* /*GENERICTYPE*/ comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SequenceEqual", 3);
				return __bnm__method__(first, second, comparer);
			}
			/* @brief Orig Type: TSource[] */
			template <typename T = void*> static T ToArray(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<TSource> */
			template <typename T = void* /*GENERICTYPE*/> static T ToList(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToList", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<TKey,TElement> */
			template <typename T = void* /*GENERICTYPE*/> static T ToDictionary(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ keySelector, void* /*GENERICTYPE*/ elementSelector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDictionary", 3);
				return __bnm__method__(source, keySelector, elementSelector);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<TKey,TElement> */
			template <typename T = void* /*GENERICTYPE*/> static T ToDictionary_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ keySelector, void* /*GENERICTYPE*/ elementSelector, void* /*GENERICTYPE*/ comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDictionary", 4);
				return __bnm__method__(source, keySelector, elementSelector, comparer);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T OfType(BNM::IL2CPP::Il2CppObject* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OfType", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T OfTypeIterator(BNM::IL2CPP::Il2CppObject* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OfTypeIterator", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T Cast(BNM::IL2CPP::Il2CppObject* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cast", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T CastIterator(BNM::IL2CPP::Il2CppObject* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CastIterator", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T First(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("First", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T First_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("First", 2);
				return __bnm__method__(source, predicate);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T FirstOrDefault(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FirstOrDefault", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T FirstOrDefault_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FirstOrDefault", 2);
				return __bnm__method__(source, predicate);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T Last(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Last", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T Last_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Last", 2);
				return __bnm__method__(source, predicate);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T LastOrDefault(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastOrDefault", 2);
				return __bnm__method__(source, predicate);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T SingleOrDefault(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SingleOrDefault", 2);
				return __bnm__method__(source, predicate);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T ElementAt(void* /*GENERICTYPE*/ source, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ElementAt", 2);
				return __bnm__method__(source, index);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T ElementAtOrDefault(void* /*GENERICTYPE*/ source, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ElementAtOrDefault", 2);
				return __bnm__method__(source, index);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T Range(int start, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Range", 2);
				return __bnm__method__(start, count);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T RangeIterator(int start, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RangeIterator", 2);
				return __bnm__method__(start, count);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T Empty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Empty", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Any(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Any", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Any_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Any", 2);
				return __bnm__method__(source, predicate);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T All(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("All", 2);
				return __bnm__method__(source, predicate);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Count(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Count", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Count_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Count", 2);
				return __bnm__method__(source, predicate);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Contains(void* /*GENERICTYPE*/ source, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
				return __bnm__method__(source, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Contains_1(void* /*GENERICTYPE*/ source, void* $value, void* /*GENERICTYPE*/ comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 3);
				return __bnm__method__(source, $value, comparer);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Sum(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sum", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Sum_1(void* /*GENERICTYPE*/ source, void* /*GENERICTYPE*/ selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sum", 2);
				return __bnm__method__(source, selector);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Min(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Min", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Max(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: TSource */
			template <typename T = void*> static T Max_1(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Max", 1);
				return __bnm__method__(source);
			}
			
		};
	}
}
