#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Specialized {
			class NameObjectCollectionBase : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Specialized", "NameObjectCollectionBase", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ReadOnlyName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReadOnlyName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_ReadOnlyName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ReadOnlyName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T CountName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CountName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_CountName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CountName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ComparerName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ComparerName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_ComparerName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ComparerName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T HashCodeProviderName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HashCodeProviderName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_HashCodeProviderName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HashCodeProviderName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T KeysName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeysName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_KeysName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KeysName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ValuesName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValuesName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_ValuesName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ValuesName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T KeyComparerName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyComparerName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_KeyComparerName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KeyComparerName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T VersionName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VersionName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_VersionName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VersionName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _readOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_readOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__readOnly(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_readOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _entriesArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entriesArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.ArrayList */
				void set__entriesArray(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_entriesArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.IEqualityComparer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _keyComparer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keyComparer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.IEqualityComparer */
				void set__keyComparer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_keyComparer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _entriesTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entriesTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				void set__entriesTable(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_entriesTable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Specialized.NameObjectCollectionBase/NameObjectEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _nullKeyEntry() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nullKeyEntry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Specialized.NameObjectCollectionBase/NameObjectEntry */
				void set__nullKeyEntry(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_nullKeyEntry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Specialized.NameObjectCollectionBase/KeysCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _keys() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keys");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Specialized.NameObjectCollectionBase/KeysCollection */
				void set__keys(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_keys");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _serializationInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serializationInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.SerializationInfo */
				void set__serializationInfo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_serializationInfo");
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
				/* @brief Orig Type: System.StringComparer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T defaultComparer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultComparer");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.StringComparer */
				static void set_defaultComparer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultComparer");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDeserialization(BNM::IL2CPP::Il2CppObject* sender) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialization", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset_1(int capacity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capacity);
				}
				/* @brief Orig Type: System.Collections.Specialized.NameObjectCollectionBase/NameObjectEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindEntry(BNM::Structures::Mono::String* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T BaseHasKeys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaseHasKeys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BaseAdd(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaseAdd", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BaseRemove(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaseRemove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BaseClear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaseClear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BaseGet(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaseGet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BaseSet(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaseSet", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BaseGet_1(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaseGet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T BaseGetKey(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaseGetKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_ICollection_get_SyncRoot() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_SyncRoot", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_ICollection_get_IsSynchronized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.get_IsSynchronized", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T BaseGetAllKeys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BaseGetAllKeys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Specialized.NameObjectCollectionBase/KeysCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Keys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
