#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class CollectionBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "CollectionBase", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _list() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_list");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set__list(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_list");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InnerList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InnerList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAt(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_IList_get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_IList_get_IsFixedSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.get_IsFixedSize", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_Collections_IList_Contains(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T System_Collections_IList_Add(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Collections_IList_Remove(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.Remove", 1);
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
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSet(int index, BNM::IL2CPP::Il2CppObject* oldValue, BNM::IL2CPP::Il2CppObject* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSet", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, oldValue, newValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnInsert(int index, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInsert", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnClear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnClear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemove(int index, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemove", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValidate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSetComplete(int index, BNM::IL2CPP::Il2CppObject* oldValue, BNM::IL2CPP::Il2CppObject* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSetComplete", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, oldValue, newValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnInsertComplete(int index, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInsertComplete", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnClearComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnClearComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemoveComplete(int index, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoveComplete", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			
		};
	}
}
