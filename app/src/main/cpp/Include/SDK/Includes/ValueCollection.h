#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ValueCollection : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ValueCollection", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<TKey,TValue> */
		template <typename T = void* /*GENERICTYPE*/> T _dictionary() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dictionary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<TKey,TValue> */
		void set__dictionary(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_dictionary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2/ValueCollection/Enumerator<TKey,TValue> */
		template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo(void* array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_Generic_ICollectionTValue_get_IsReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TValue>.get_IsReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Generic_ICollectionTValue_Add(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TValue>.Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_Generic_ICollectionTValue_Remove(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TValue>.Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Generic_ICollectionTValue_Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TValue>.Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_Generic_ICollectionTValue_Contains(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<TValue>.Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<TValue> */
		template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableTValue_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<TValue>.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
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
		
	};
}
