#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Array : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Array", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T CreateInstance(BNM::MonoType* elementType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lengths) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
			return __bnm__method__(elementType, lengths);
		}
		/* @brief Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T AsReadOnly(void* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsReadOnly", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Resize(void* array, int newSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 2);
			return __bnm__method__(array, newSize);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_ICollection_get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_IList_get_IsReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IList_get_Item(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IList_set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_IList_Add(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_IList_Contains(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IList_Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_IList_IndexOf(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.IndexOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IList_Insert(int index, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Insert", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IList_Remove(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IList_RemoveAt(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.RemoveAt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo(System::Array* array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_IStructuralComparable_CompareTo(BNM::IL2CPP::Il2CppObject* other, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IStructuralComparable.CompareTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, comparer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_IStructuralEquatable_Equals(BNM::IL2CPP::Il2CppObject* other, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IStructuralEquatable.Equals", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, comparer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CombineHashCodes(int h1, int h2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineHashCodes", 2);
			return __bnm__method__(h1, h2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_IStructuralEquatable_GetHashCode(BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IStructuralEquatable.GetHashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BinarySearch(System::Array* array, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 2);
			return __bnm__method__(array, $value);
		}
		/* @brief Orig Type: TOutput[] */
		template <typename T = void*> static T ConvertAll(void* array, void* /*GENERICTYPE*/ converter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertAll", 2);
			return __bnm__method__(array, converter);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Copy(System::Array* sourceArray, System::Array* destinationArray, int64_t length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 3);
			return __bnm__method__(sourceArray, destinationArray, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Copy_1(System::Array* sourceArray, int64_t sourceIndex, System::Array* destinationArray, int64_t destinationIndex, int64_t length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 5);
			return __bnm__method__(sourceArray, sourceIndex, destinationArray, destinationIndex, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo_1(System::Array* array, int64_t index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ForEach(void* array, void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForEach", 2);
			return __bnm__method__(array, action);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_LongLength() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongLength", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T GetLongLength(int dimension) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLongLength", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dimension);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(int64_t index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_1(int64_t index1, int64_t index2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index1, index2);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_2(int64_t index1, int64_t index2, int64_t index3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index1, index2, index3);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsFixedSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFixedSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSynchronized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSynchronized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SyncRoot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SyncRoot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BinarySearch_1(System::Array* array, int index, int length, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 4);
			return __bnm__method__(array, index, length, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BinarySearch_2(System::Array* array, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 3);
			return __bnm__method__(array, $value, comparer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BinarySearch_3(System::Array* array, int index, int length, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 5);
			return __bnm__method__(array, index, length, $value, comparer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetMedian(int low, int hi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMedian", 2);
			return __bnm__method__(low, hi);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BinarySearch_4(void* array, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 2);
			return __bnm__method__(array, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BinarySearch_5(void* array, void* $value, void* /*GENERICTYPE*/ comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 3);
			return __bnm__method__(array, $value, comparer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BinarySearch_6(void* array, int index, int length, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 4);
			return __bnm__method__(array, index, length, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BinarySearch_7(void* array, int index, int length, void* $value, void* /*GENERICTYPE*/ comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 5);
			return __bnm__method__(array, index, length, $value, comparer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf(System::Array* array, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 2);
			return __bnm__method__(array, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf_1(System::Array* array, BNM::IL2CPP::Il2CppObject* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 3);
			return __bnm__method__(array, $value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf_2(System::Array* array, BNM::IL2CPP::Il2CppObject* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 4);
			return __bnm__method__(array, $value, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf_3(void* array, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 2);
			return __bnm__method__(array, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf_4(void* array, void* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 3);
			return __bnm__method__(array, $value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOf_5(void* array, void* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 4);
			return __bnm__method__(array, $value, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LastIndexOf(System::Array* array, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 2);
			return __bnm__method__(array, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LastIndexOf_1(System::Array* array, BNM::IL2CPP::Il2CppObject* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 3);
			return __bnm__method__(array, $value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LastIndexOf_2(System::Array* array, BNM::IL2CPP::Il2CppObject* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 4);
			return __bnm__method__(array, $value, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LastIndexOf_3(void* array, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 2);
			return __bnm__method__(array, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LastIndexOf_4(void* array, void* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 3);
			return __bnm__method__(array, $value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LastIndexOf_5(void* array, void* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOf", 4);
			return __bnm__method__(array, $value, startIndex, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Reverse(System::Array* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reverse", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Reverse_1(System::Array* array, int index, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reverse", 3);
			return __bnm__method__(array, index, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Reverse_2(void* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reverse", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Reverse_3(void* array, int index, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reverse", 3);
			return __bnm__method__(array, index, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* $value, int64_t index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue_1(BNM::IL2CPP::Il2CppObject* $value, int64_t index1, int64_t index2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, index1, index2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue_2(BNM::IL2CPP::Il2CppObject* $value, int64_t index1, int64_t index2, int64_t index3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, index1, index2, index3);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue_3(BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, indices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort(System::Array* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_1(System::Array* array, int index, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 3);
			return __bnm__method__(array, index, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_2(System::Array* array, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 2);
			return __bnm__method__(array, comparer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_3(System::Array* array, int index, int length, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 4);
			return __bnm__method__(array, index, length, comparer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_4(System::Array* keys, System::Array* items) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 2);
			return __bnm__method__(keys, items);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_5(System::Array* keys, System::Array* items, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 3);
			return __bnm__method__(keys, items, comparer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_6(System::Array* keys, System::Array* items, int index, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 4);
			return __bnm__method__(keys, items, index, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_7(System::Array* keys, System::Array* items, int index, int length, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 5);
			return __bnm__method__(keys, items, index, length, comparer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_8(void* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_9(void* array, int index, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 3);
			return __bnm__method__(array, index, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_10(void* array, void* /*GENERICTYPE*/ comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 2);
			return __bnm__method__(array, comparer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_11(void* array, int index, int length, void* /*GENERICTYPE*/ comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 4);
			return __bnm__method__(array, index, length, comparer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_12(void* array, void* /*GENERICTYPE*/ comparison) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 2);
			return __bnm__method__(array, comparison);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_13(void* keys, void* items) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 2);
			return __bnm__method__(keys, items);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_14(void* keys, void* items, int index, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 4);
			return __bnm__method__(keys, items, index, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_15(void* keys, void* items, void* /*GENERICTYPE*/ comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 3);
			return __bnm__method__(keys, items, comparer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Sort_16(void* keys, void* items, int index, int length, void* /*GENERICTYPE*/ comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 5);
			return __bnm__method__(keys, items, index, length, comparer);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Exists(void* array, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exists", 2);
			return __bnm__method__(array, match);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Fill(void* array, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fill", 2);
			return __bnm__method__(array, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Fill_1(void* array, void* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fill", 4);
			return __bnm__method__(array, $value, startIndex, count);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T Find(void* array, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 2);
			return __bnm__method__(array, match);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> static T FindAll(void* array, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAll", 2);
			return __bnm__method__(array, match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindIndex(void* array, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIndex", 2);
			return __bnm__method__(array, match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindIndex_1(void* array, int startIndex, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIndex", 3);
			return __bnm__method__(array, startIndex, match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindIndex_2(void* array, int startIndex, int count, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIndex", 4);
			return __bnm__method__(array, startIndex, count, match);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T FindLast(void* array, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindLast", 2);
			return __bnm__method__(array, match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindLastIndex(void* array, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindLastIndex", 2);
			return __bnm__method__(array, match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindLastIndex_1(void* array, int startIndex, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindLastIndex", 3);
			return __bnm__method__(array, startIndex, match);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindLastIndex_2(void* array, int startIndex, int count, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindLastIndex", 4);
			return __bnm__method__(array, startIndex, count, match);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TrueForAll(void* array, void* /*GENERICTYPE*/ match) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrueForAll", 2);
			return __bnm__method__(array, match);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T InternalArray__ICollection_get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__ICollection_get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InternalArray__ICollection_get_IsReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__ICollection_get_IsReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte& */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRawSzArrayData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawSzArrayData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T InternalArray__IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__IEnumerable_GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalArray__ICollection_Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__ICollection_Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalArray__ICollection_Add(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__ICollection_Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InternalArray__ICollection_Remove(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__ICollection_Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InternalArray__ICollection_Contains(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__ICollection_Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalArray__ICollection_CopyTo(void* array, int arrayIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__ICollection_CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T InternalArray__IReadOnlyList_get_Item(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__IReadOnlyList_get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T InternalArray__IReadOnlyCollection_get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__IReadOnlyCollection_get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalArray__Insert(int index, void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__Insert", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalArray__RemoveAt(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__RemoveAt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T InternalArray__IndexOf(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__IndexOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T InternalArray__get_Item(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalArray__set_Item(int index, void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalArray__set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetGenericValueImpl(int pos, void** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericValueImpl", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetGenericValueImpl(int pos, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGenericValueImpl", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Length() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Rank() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rank", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetRank() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::Array::GetRank");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetLength(int dimension) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System::Array::GetLength");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, dimension);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetLowerBound(int dimension) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System::Array::GetLowerBound");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, dimension);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("System::Array::GetValue");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, indices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue_4(BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("System::Array::SetValue");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value, indices);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValueImpl(int pos) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System::Array::GetValueImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, pos);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValueImpl(BNM::IL2CPP::Il2CppObject* $value, int pos) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System::Array::SetValueImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value, pos);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FastCopy(System::Array* source, int source_idx, System::Array* dest, int dest_idx, int length) {
			static auto __bnm__method__ = (T(*)(System::Array*, int, System::Array*, int, int))BNM::GetExternMethod("System::Array::FastCopy");
			return (T)__bnm__method__(source, source_idx, dest, dest_idx, length);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T CreateInstanceImpl(BNM::MonoType* elementType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lengths, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bounds) {
			static auto __bnm__method__ = (T(*)(BNM::MonoType*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("System::Array::CreateInstanceImpl");
			return (T)__bnm__method__(elementType, lengths, bounds);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetUpperBound(int dimension) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUpperBound", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dimension);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_5(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_6(int index1, int index2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index1, index2);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_7(int index1, int index2, int index3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index1, index2, index3);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue_5(BNM::IL2CPP::Il2CppObject* $value, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue_6(BNM::IL2CPP::Il2CppObject* $value, int index1, int index2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, index1, index2);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetValue_7(BNM::IL2CPP::Il2CppObject* $value, int index1, int index2, int index3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, index1, index2, index3);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T UnsafeCreateInstance(BNM::MonoType* elementType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lengths, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lowerBounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeCreateInstance", 3);
			return __bnm__method__(elementType, lengths, lowerBounds);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T UnsafeCreateInstance_1(BNM::MonoType* elementType, int length1, int length2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeCreateInstance", 3);
			return __bnm__method__(elementType, length1, length2);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T UnsafeCreateInstance_2(BNM::MonoType* elementType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lengths) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeCreateInstance", 2);
			return __bnm__method__(elementType, lengths);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T CreateInstance_1(BNM::MonoType* elementType, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
			return __bnm__method__(elementType, length);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T CreateInstance_2(BNM::MonoType* elementType, int length1, int length2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 3);
			return __bnm__method__(elementType, length1, length2);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T CreateInstance_3(BNM::MonoType* elementType, int length1, int length2, int length3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 4);
			return __bnm__method__(elementType, length1, length2, length3);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T CreateInstance_4(BNM::MonoType* elementType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lengths) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
			return __bnm__method__(elementType, lengths);
		}
		/* @brief Orig Type: System.Array */
		template <typename T = System::Array*> static T CreateInstance_5(BNM::MonoType* elementType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lengths, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lowerBounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 3);
			return __bnm__method__(elementType, lengths, lowerBounds);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Clear(System::Array* array, int index, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 3);
			return __bnm__method__(array, index, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearInternal(System::Array* a, int index, int count) {
			static auto __bnm__method__ = (T(*)(System::Array*, int, int))BNM::GetExternMethod("System::Array::ClearInternal");
			return (T)__bnm__method__(a, index, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Copy_2(System::Array* sourceArray, System::Array* destinationArray, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 3);
			return __bnm__method__(sourceArray, destinationArray, length);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Copy_3(System::Array* sourceArray, int sourceIndex, System::Array* destinationArray, int destinationIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 5);
			return __bnm__method__(sourceArray, sourceIndex, destinationArray, destinationIndex, length);
		}
		/* @brief Orig Type: System.ArrayTypeMismatchException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateArrayTypeMismatchException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateArrayTypeMismatchException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CanAssignArrayElement(BNM::MonoType* source, BNM::MonoType* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanAssignArrayElement", 2);
			return __bnm__method__(source, target);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConstrainedCopy(System::Array* sourceArray, int sourceIndex, System::Array* destinationArray, int destinationIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstrainedCopy", 5);
			return __bnm__method__(sourceArray, sourceIndex, destinationArray, destinationIndex, length);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> static T Empty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Empty", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T IndexOfImpl(void* array, void* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfImpl", 4);
			return __bnm__method__(array, $value, startIndex, count);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LastIndexOfImpl(void* array, void* $value, int startIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastIndexOfImpl", 4);
			return __bnm__method__(array, $value, startIndex, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SortImpl(System::Array* keys, System::Array* items, int index, int length, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortImpl", 5);
			return __bnm__method__(keys, items, index, length, comparer);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T UnsafeLoad(void* array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeLoad", 2);
			return __bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnsafeStore(void* array, int index, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeStore", 3);
			return __bnm__method__(array, index, $value);
		}
		/* @brief Orig Type: R */
		template <typename T = void*> static T UnsafeMov(void* instance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeMov", 1);
			return __bnm__method__(instance);
		}
		
	};
}
