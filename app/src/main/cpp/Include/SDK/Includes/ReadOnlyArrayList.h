#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReadOnlyArrayList : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadOnlyArrayList", BNM::Image("mscorlib.dll"));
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
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsFixedSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFixedSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSynchronized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSynchronized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SyncRoot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SyncRoot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Add(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddRange(BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Capacity(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Capacity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo_1(int index, BNM::IL2CPP::Il2CppObject* array, int arrayIndex, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, array, arrayIndex, count);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T IndexOf(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Insert(int index, BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InsertRange(int index, BNM::IL2CPP::Il2CppObject* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertRange", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
		template <typename T = void> T Sort(int index, int count, BNM::IL2CPP::Il2CppObject* comparer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sort", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, count, comparer);
		}
		/* @brief Orig Type: System.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Array */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ToArray_1(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		
	};
}
