#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Grouping : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Grouping", BNM::Image("System.Core.dll"));
		}
		
		/* @brief Orig Type: TKey */
		template <typename T = void*> T key() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("key");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TKey */
		void set_key(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("key");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T hashCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_hashCode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TElement[] */
		template <typename T = void*> T elements() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elements");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TElement[] */
		void set_elements(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("elements");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T count() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_count(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("count");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Linq.Lookup`2/Grouping<TKey,TElement> */
		template <typename T = void* /*GENERICTYPE*/> T hashNext() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hashNext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Linq.Lookup`2/Grouping<TKey,TElement> */
		void set_hashNext(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("hashNext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Linq.Lookup`2/Grouping<TKey,TElement> */
		template <typename T = void* /*GENERICTYPE*/> T next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Linq.Lookup`2/Grouping<TKey,TElement> */
		void set_next(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(void* element) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<TElement> */
		template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: TKey */
		template <typename T = void*> T get_Key() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Key", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_Generic_ICollectionTElement_get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TElement>.get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_Generic_ICollectionTElement_get_IsReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TElement>.get_IsReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Generic_ICollectionTElement_Add(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TElement>.Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Generic_ICollectionTElement_Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TElement>.Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_Generic_ICollectionTElement_Contains(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TElement>.Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Generic_ICollectionTElement_CopyTo(void* array, int arrayIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TElement>.CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_Generic_ICollectionTElement_Remove(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TElement>.Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_Generic_IListTElement_IndexOf(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<TElement>.IndexOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Generic_IListTElement_Insert(int index, void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<TElement>.Insert", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Generic_IListTElement_RemoveAt(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<TElement>.RemoveAt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: TElement */
		template <typename T = void*> T System_Collections_Generic_IListTElement_get_Item(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<TElement>.get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Generic_IListTElement_set_Item(int index, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IList<TElement>.set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
		}
		
	};
}
