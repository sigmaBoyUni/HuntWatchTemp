#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class ArraySortHelper$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "ArraySortHelper`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.ArraySortHelper`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T s_defaultArraySortHelper() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultArraySortHelper");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.ArraySortHelper`1<T> */
				static void set_s_defaultArraySortHelper(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_defaultArraySortHelper");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Sort(void* keys, int index, int length, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keys, index, length, comparer);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T BinarySearch(void* array, int index, int length, void* $value, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index, length, $value, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Sort_1(void* keys, int index, int length, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 4);
					return __bnm__method__(keys, index, length, comparer);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T InternalBinarySearch(void* array, int index, int length, void* $value, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalBinarySearch", 5);
					return __bnm__method__(array, index, length, $value, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SwapIfGreater(void* keys, void* /*GENERICTYPE*/ comparer, int a, int b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapIfGreater", 4);
					return __bnm__method__(keys, comparer, a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Swap(void* a, int i, int j) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Swap", 3);
					return __bnm__method__(a, i, j);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T IntrospectiveSort(void* keys, int left, int length, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntrospectiveSort", 4);
					return __bnm__method__(keys, left, length, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T IntroSort(void* keys, int lo, int hi, int depthLimit, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntroSort", 5);
					return __bnm__method__(keys, lo, hi, depthLimit, comparer);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PickPivotAndPartition(void* keys, int lo, int hi, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PickPivotAndPartition", 4);
					return __bnm__method__(keys, lo, hi, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Heapsort(void* keys, int lo, int hi, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Heapsort", 4);
					return __bnm__method__(keys, lo, hi, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DownHeap(void* keys, int i, int n, int lo, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownHeap", 5);
					return __bnm__method__(keys, i, n, lo, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InsertionSort(void* keys, int lo, int hi, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertionSort", 4);
					return __bnm__method__(keys, lo, hi, comparer);
				}
				/* @brief Orig Type: System.Collections.Generic.ArraySortHelper`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T get_Default() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Default", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
