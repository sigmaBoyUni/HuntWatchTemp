#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class ArrayHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "ArrayHelpers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LengthSafe(void* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LengthSafe", 1);
					return __bnm__method__(array);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Clear(void* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 1);
					return __bnm__method__(array);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Clear_1(void* array, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 2);
					return __bnm__method__(array, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Clear_2(void* array, BNM::IL2CPP::Il2CppObject* count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 2);
					return __bnm__method__(array, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EnsureCapacity(void* array, int count, int capacity, int capacityIncrement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 4);
					return __bnm__method__(array, count, capacity, capacityIncrement);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DuplicateWithCapacity(void* array, int count, int capacity, int capacityIncrement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DuplicateWithCapacity", 4);
					return __bnm__method__(array, count, capacity, capacityIncrement);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Contains(void* array, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
					return __bnm__method__(array, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ContainsReference(void* array, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsReference", 2);
					return __bnm__method__(array, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ContainsReference_1(void* array, int count, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsReference", 3);
					return __bnm__method__(array, count, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ContainsReference_2(void* array, int startIndex, int count, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsReference", 4);
					return __bnm__method__(array, startIndex, count, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HaveDuplicateReferences(void* first, int index, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HaveDuplicateReferences", 3);
					return __bnm__method__(first, index, count);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HaveEqualElements(void* first, void* second, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HaveEqualElements", 3);
					return __bnm__method__(first, second, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IndexOf(void* array, void* $value, int startIndex, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 4);
					return __bnm__method__(array, $value, startIndex, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IndexOf_1(void* array, void* /*GENERICTYPE*/ predicate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 2);
					return __bnm__method__(array, predicate);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IndexOf_2(void* array, void* /*GENERICTYPE*/ predicate, int startIndex, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 4);
					return __bnm__method__(array, predicate, startIndex, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IndexOfReference(void* array, void* $value, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfReference", 3);
					return __bnm__method__(array, $value, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IndexOfReference_1(void* array, void* $value, int startIndex, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfReference", 4);
					return __bnm__method__(array, $value, startIndex, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IndexOfValue(void* array, void* $value, int startIndex, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfValue", 4);
					return __bnm__method__(array, $value, startIndex, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Resize(void* array, int newSize, int allocator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 3);
					return __bnm__method__(array, newSize, allocator);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Append(void* array, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 2);
					return __bnm__method__(array, $value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Append_1(void* array, void* /*GENERICTYPE*/ values) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 2);
					return __bnm__method__(array, values);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AppendToImmutable(void* array, void* values) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendToImmutable", 2);
					return __bnm__method__(array, values);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AppendWithCapacity(void* array, BNM::IL2CPP::Il2CppObject* count, void* $value, int capacityIncrement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendWithCapacity", 4);
					return __bnm__method__(array, count, $value, capacityIncrement);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AppendListWithCapacity(void* array, BNM::IL2CPP::Il2CppObject* length, void* values, int capacityIncrement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendListWithCapacity", 4);
					return __bnm__method__(array, length, values, capacityIncrement);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AppendWithCapacity_1(void* array, BNM::IL2CPP::Il2CppObject* count, void* $value, int capacityIncrement, int allocator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendWithCapacity", 5);
					return __bnm__method__(array, count, $value, capacityIncrement, allocator);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InsertAt(void* array, int index, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertAt", 3);
					return __bnm__method__(array, index, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InsertAtWithCapacity(void* array, BNM::IL2CPP::Il2CppObject* count, int index, void* $value, int capacityIncrement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertAtWithCapacity", 5);
					return __bnm__method__(array, count, index, $value, capacityIncrement);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PutAtIfNotSet(void* array, int index, void* /*GENERICTYPE*/ valueFn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutAtIfNotSet", 3);
					return __bnm__method__(array, index, valueFn);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GrowBy(void* array, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrowBy", 2);
					return __bnm__method__(array, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GrowBy_1(void* array, int count, int allocator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrowBy", 3);
					return __bnm__method__(array, count, allocator);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GrowWithCapacity(void* array, BNM::IL2CPP::Il2CppObject* count, int growBy, int capacityIncrement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrowWithCapacity", 4);
					return __bnm__method__(array, count, growBy, capacityIncrement);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GrowWithCapacity_1(void* array, BNM::IL2CPP::Il2CppObject* count, int growBy, int capacityIncrement, int allocator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrowWithCapacity", 5);
					return __bnm__method__(array, count, growBy, capacityIncrement, allocator);
				}
				/* @brief Orig Type: TValue[] */
				template <typename T = void*> static T Join(void* $value, void* values) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 2);
					return __bnm__method__($value, values);
				}
				/* @brief Orig Type: TValue[] */
				template <typename T = void*> static T Merge(void* first, void* second) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Merge", 2);
					return __bnm__method__(first, second);
				}
				/* @brief Orig Type: TValue[] */
				template <typename T = void*> static T Merge_1(void* first, void* second, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Merge", 3);
					return __bnm__method__(first, second, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EraseAt(void* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EraseAt", 2);
					return __bnm__method__(array, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EraseAtWithCapacity(void* array, BNM::IL2CPP::Il2CppObject* count, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EraseAtWithCapacity", 3);
					return __bnm__method__(array, count, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EraseAtWithCapacity_1(void* /*GENERICTYPE*/ array, BNM::IL2CPP::Il2CppObject* count, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EraseAtWithCapacity", 3);
					return __bnm__method__(array, count, index);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Erase(void* array, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Erase", 2);
					return __bnm__method__(array, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EraseAtByMovingTail(void* array, BNM::IL2CPP::Il2CppObject* count, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EraseAtByMovingTail", 3);
					return __bnm__method__(array, count, index);
				}
				/* @brief Orig Type: TValue[] */
				template <typename T = void*> static T Copy(void* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 1);
					return __bnm__method__(array);
				}
				/* @brief Orig Type: TValue[] */
				template <typename T = void*> static T Clone(void* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 1);
					return __bnm__method__(array);
				}
				/* @brief Orig Type: TNew[] */
				template <typename T = void*> static T Select(void* array, void* /*GENERICTYPE*/ converter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 2);
					return __bnm__method__(array, converter);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Swap(void* first, void* second) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Swap", 2);
					return __bnm__method__(first, second);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MoveSlice(void* array, int sourceIndex, int destinationIndex, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveSlice", 4);
					return __bnm__method__(array, sourceIndex, destinationIndex, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EraseSliceWithCapacity(void* array, BNM::IL2CPP::Il2CppObject* length, int index, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EraseSliceWithCapacity", 4);
					return __bnm__method__(array, length, index, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SwapElements(void* array, int index1, int index2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapElements", 3);
					return __bnm__method__(array, index1, index2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SwapElements_1(void* /*GENERICTYPE*/ array, int index1, int index2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapElements", 3);
					return __bnm__method__(array, index1, index2);
				}
				
			};
		}
	}
}
