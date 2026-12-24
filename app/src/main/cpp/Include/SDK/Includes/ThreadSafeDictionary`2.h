#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ThreadSafeDictionary$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ThreadSafeDictionary`2", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _lock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__lock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayFab.Json.ReflectionUtils/ThreadSafeDictionaryValueFactory`2<TKey,TValue> */
		template <typename T = void* /*GENERICTYPE*/> T _valueFactory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_valueFactory");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.Json.ReflectionUtils/ThreadSafeDictionaryValueFactory`2<TKey,TValue> */
		void set__valueFactory(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_valueFactory");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		
		/* @brief Orig Type: TValue */
		template <typename T = void*> T Get(void* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: TValue */
		template <typename T = void*> T AddValue(void* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(void* key, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsKey(void* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsKey", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Collections.Generic.ICollection`1<TKey> */
		template <typename T = void* /*GENERICTYPE*/> T get_Keys() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Remove(void* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryGetValue(void* key, void** $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
		}
		/* @brief Orig Type: System.Collections.Generic.ICollection`1<TValue> */
		template <typename T = void* /*GENERICTYPE*/> T get_Values() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Values", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: TValue */
		template <typename T = void*> T get_Item(void* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item(void* key, void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add_1(void* /*GENERICTYPE*/ item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains(void* /*GENERICTYPE*/ item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo(void* array, int arrayIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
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
		template <typename T = bool> T Remove_1(void* /*GENERICTYPE*/ item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Collections.Generic.KeyValuePair`2<TKey,TValue>> */
		template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
