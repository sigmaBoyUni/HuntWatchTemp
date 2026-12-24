#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class ImmutableList$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "ImmutableList`1", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.IList`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T innerList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("innerList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IList`1<T> */
				void set_innerList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("innerList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_IList_get_IsFixedSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsFixedSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_IList_get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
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
				/* @brief Orig Type: T */
				template <typename T = void*> T System_Collections_Generic_IListT_get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<T>.get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_IListT_set_Item(int index, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<T>.set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Contains(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(void* array, int arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionT_Add(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<T>.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionT_Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<T>.Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionT_Remove(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<T>.Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T System_Collections_IList_Add(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_IList_Contains(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				template <typename T = void> T System_Collections_Generic_IListT_Insert(int index, void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<T>.Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IList_RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_IListT_RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<T>.RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				
			};
		}
	}
}
