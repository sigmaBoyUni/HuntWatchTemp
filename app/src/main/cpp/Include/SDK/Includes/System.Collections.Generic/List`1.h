#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class List$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "List`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DefaultCapacity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultCapacity");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DefaultCapacity(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultCapacity");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T[] */
				template <typename T = void*> T _items() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_items");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: T[] */
				void set__items(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_items");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _version() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__version(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _syncRoot() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_syncRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set__syncRoot(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_syncRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: T[] */
				template <typename T = void*> static T s_emptyArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_emptyArray");
					return __bnm__field__();
				}
				/* @param value Orig Type: T[] */
				static void set_s_emptyArray(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("s_emptyArray");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Capacity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capacity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Capacity(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Capacity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_IList_get_IsFixedSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsFixedSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionT_get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<T>.get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_IList_get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_ICollection_get_IsSynchronized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_IsSynchronized", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_ICollection_get_SyncRoot() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_SyncRoot", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(int index, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsCompatibleObject(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCompatibleObject", 1);
					return __bnm__method__($value);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddWithResize(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddWithResize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T System_Collections_IList_Add(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddRange(void* /*GENERICTYPE*/ collection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collection);
				}
				/* @brief Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T AsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T BinarySearch(int index, int count, void* item, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, count, item, comparer);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T BinarySearch_1(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T BinarySearch_2(void* item, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Contains(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_IList_Contains(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<TOutput> */
				template <typename T = void* /*GENERICTYPE*/> T ConvertAll(void* /*GENERICTYPE*/ converter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertAll", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](converter);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(void* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo_1(void* array, int arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnsureCapacity(int min) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](min);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Exists(void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exists", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T Find(void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T FindAll(void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAll", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FindIndex(void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FindIndex_1(int startIndex, void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIndex", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, match);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FindIndex_2(int startIndex, int count, void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIndex", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startIndex, count, match);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ForEach(void* /*GENERICTYPE*/ action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForEach", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1/Enumerator<T> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableT_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<T>.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T System_Collections_IList_IndexOf(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Insert(int index, void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_Insert(int index, BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InsertRange(int index, void* /*GENERICTYPE*/ collection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertRange", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, collection);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Remove(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_Remove(BNM::IL2CPP::Il2CppObject* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T RemoveAll(void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAll", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveRange(int index, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveRange", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reverse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reverse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reverse_1(int index, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reverse", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Sort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Sort_1(void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Sort_2(int index, int count, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, count, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Sort_3(void* /*GENERICTYPE*/ comparison) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparison);
				}
				/* @brief Orig Type: T[] */
				template <typename T = void*> T ToArray() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrimExcess() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimExcess", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrueForAll(void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrueForAll", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddEnumerable(void* /*GENERICTYPE*/ enumerable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEnumerable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enumerable);
				}
				
			};
		}
	}
}
