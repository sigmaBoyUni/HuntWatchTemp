#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class ArraySortHelper$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "ArraySortHelper`2", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.ArraySortHelper`2<TKey,TValue> */
				template <typename T = void* /*GENERICTYPE*/> static T s_defaultArraySortHelper() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultArraySortHelper");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.ArraySortHelper`2<TKey,TValue> */
				static void set_s_defaultArraySortHelper(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_defaultArraySortHelper");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Sort(void* keys, void* values, int index, int length, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keys, values, index, length, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SwapIfGreaterWithItems(void* keys, void* values, void* /*GENERICTYPE*/ comparer, int a, int b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapIfGreaterWithItems", 5);
					return __bnm__method__(keys, values, comparer, a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Swap(void* keys, void* values, int i, int j) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Swap", 4);
					return __bnm__method__(keys, values, i, j);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T IntrospectiveSort(void* keys, void* values, int left, int length, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntrospectiveSort", 5);
					return __bnm__method__(keys, values, left, length, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T IntroSort(void* keys, void* values, int lo, int hi, int depthLimit, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntroSort", 6);
					return __bnm__method__(keys, values, lo, hi, depthLimit, comparer);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PickPivotAndPartition(void* keys, void* values, int lo, int hi, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PickPivotAndPartition", 5);
					return __bnm__method__(keys, values, lo, hi, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Heapsort(void* keys, void* values, int lo, int hi, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Heapsort", 5);
					return __bnm__method__(keys, values, lo, hi, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DownHeap(void* keys, void* values, int i, int n, int lo, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownHeap", 6);
					return __bnm__method__(keys, values, i, n, lo, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InsertionSort(void* keys, void* values, int lo, int hi, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertionSort", 5);
					return __bnm__method__(keys, values, lo, hi, comparer);
				}
				/* @brief Orig Type: System.Collections.Generic.ArraySortHelper`2<TKey,TValue> */
				template <typename T = void* /*GENERICTYPE*/> static T get_Default() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Default", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
