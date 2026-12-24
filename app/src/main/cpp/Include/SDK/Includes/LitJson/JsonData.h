#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	class JsonData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "JsonData", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.IList`1<LitJson.JsonData> */
		template <typename T = void* /*GENERICTYPE*/> T inst_array() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inst_array");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IList`1<LitJson.JsonData> */
		void set_inst_array(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("inst_array");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T inst_boolean() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inst_boolean");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_inst_boolean(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("inst_boolean");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T inst_double() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inst_double");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_inst_double(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("inst_double");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T inst_int() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inst_int");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_inst_int(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("inst_int");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T inst_long() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inst_long");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_inst_long(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("inst_long");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.String,LitJson.JsonData> */
		template <typename T = void* /*GENERICTYPE*/> T inst_object() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inst_object");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.String,LitJson.JsonData> */
		void set_inst_object(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("inst_object");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T inst_string() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inst_string");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_inst_string(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("inst_string");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T json() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("json");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_json(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("json");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LitJson.JsonType */
		template <typename T = int> T type() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.JsonType */
		void set_type(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<System.Collections.Generic.KeyValuePair`2<System.String,LitJson.JsonData>> */
		template <typename T = void* /*GENERICTYPE*/> T object_list() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("object_list");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IList`1<System.Collections.Generic.KeyValuePair`2<System.String,LitJson.JsonData>> */
		void set_object_list(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("object_list");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsBoolean() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBoolean", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDouble() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDouble", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsInt() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInt", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsLong() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLong", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T System_Collections_ICollection_get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_Count", 0);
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
		template <typename T = bool> T System_Collections_IDictionary_get_IsFixedSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_IsFixedSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_IDictionary_get_IsReadOnly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_IsReadOnly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.ICollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IDictionary_get_Keys() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_Keys", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.ICollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IDictionary_get_Values() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_Values", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LitJson_IJsonWrapper_get_IsArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.get_IsArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LitJson_IJsonWrapper_get_IsBoolean() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.get_IsBoolean", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LitJson_IJsonWrapper_get_IsDouble() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.get_IsDouble", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LitJson_IJsonWrapper_get_IsInt() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.get_IsInt", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LitJson_IJsonWrapper_get_IsLong() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.get_IsLong", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LitJson_IJsonWrapper_get_IsObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.get_IsObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LitJson_IJsonWrapper_get_IsString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.get_IsString", 0);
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
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IDictionary_get_Item(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IDictionary_set_Item(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_Specialized_IOrderedDictionary_get_Item(int idx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Specialized.IOrderedDictionary.get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Specialized_IOrderedDictionary_set_Item(int idx, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Specialized.IOrderedDictionary.set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx, $value);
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
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = LitJson::JsonData*> T get_Item(BNM::Structures::Mono::String* prop_name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop_name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item(BNM::Structures::Mono::String* prop_name, LitJson::JsonData* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop_name, $value);
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = LitJson::JsonData*> T get_Item_1(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Item_1(int index, LitJson::JsonData* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = LitJson::JsonData*> static T op_Implicit(bool data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = LitJson::JsonData*> static T op_Implicit_1(double data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = LitJson::JsonData*> static T op_Implicit_2(int data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = LitJson::JsonData*> static T op_Implicit_3(int64_t data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = LitJson::JsonData*> static T op_Implicit_4(BNM::Structures::Mono::String* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Explicit(LitJson::JsonData* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Explicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T op_Explicit_1(LitJson::JsonData* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Explicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T op_Explicit_2(LitJson::JsonData* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Explicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T op_Explicit_3(LitJson::JsonData* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Explicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T op_Explicit_4(LitJson::JsonData* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Explicit", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IDictionary_Add(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Add", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IDictionary_Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_Collections_IDictionary_Contains(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Collections.IDictionaryEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IDictionary_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_IDictionary_Remove(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LitJson_IJsonWrapper_GetBoolean() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.GetBoolean", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T LitJson_IJsonWrapper_GetDouble() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.GetDouble", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LitJson_IJsonWrapper_GetInt() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.GetInt", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T LitJson_IJsonWrapper_GetLong() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.GetLong", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T LitJson_IJsonWrapper_GetString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.GetString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LitJson_IJsonWrapper_SetBoolean(bool val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.SetBoolean", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LitJson_IJsonWrapper_SetDouble(double val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.SetDouble", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LitJson_IJsonWrapper_SetInt(int val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.SetInt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LitJson_IJsonWrapper_SetLong(int64_t val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.SetLong", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LitJson_IJsonWrapper_SetString(BNM::Structures::Mono::String* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.SetString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T LitJson_IJsonWrapper_ToJson() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.ToJson", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LitJson_IJsonWrapper_ToJson_1(BNM::IL2CPP::Il2CppObject* writer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LitJson.IJsonWrapper.ToJson", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writer);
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
		template <typename T = void> T System_Collections_IList_RemoveAt(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IList.RemoveAt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Collections.IDictionaryEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_Specialized_IOrderedDictionary_GetEnumerator() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Specialized.IOrderedDictionary.GetEnumerator", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Specialized_IOrderedDictionary_Insert(int idx, BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Specialized.IOrderedDictionary.Insert", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx, key, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Collections_Specialized_IOrderedDictionary_RemoveAt(int idx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Specialized.IOrderedDictionary.RemoveAt", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx);
		}
		/* @brief Orig Type: System.Collections.ICollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnsureCollection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCollection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IDictionary */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnsureDictionary() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureDictionary", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IList */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnsureList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureList", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = LitJson::JsonData*> T ToJsonData(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJsonData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteJson(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* writer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteJson", 2);
			return __bnm__method__(obj, writer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Add(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(LitJson::JsonData* x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
		}
		/* @brief Orig Type: LitJson.JsonType */
		template <typename T = int> T GetJsonType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJsonType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetJsonType(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetJsonType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToJson() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ToJson_1(BNM::IL2CPP::Il2CppObject* writer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writer);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
