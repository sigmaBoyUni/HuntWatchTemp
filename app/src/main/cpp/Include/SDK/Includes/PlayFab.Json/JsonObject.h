#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Json {
		class JsonObject : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Json", "JsonObject", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DICTIONARY_DEFAULT_SIZE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DICTIONARY_DEFAULT_SIZE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DICTIONARY_DEFAULT_SIZE(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DICTIONARY_DEFAULT_SIZE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T _members() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_members");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
			void set__members(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_members");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAtIndex(void* /*GENERICTYPE*/ obj, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAtIndex", 2);
				return __bnm__method__(obj, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::Structures::Mono::String* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsKey(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Collections.Generic.ICollection`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T get_Keys() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Remove(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetValue(BNM::Structures::Mono::String* key, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Collections.Generic.ICollection`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T get_Values() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Values", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Item(BNM::Structures::Mono::String* key, BNM::IL2CPP::Il2CppObject* $value) {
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
			template <typename T = void> T CopyTo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int arrayIndex) {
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
			/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Collections.Generic.KeyValuePair`2<System.String,System.Object>> */
			template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
