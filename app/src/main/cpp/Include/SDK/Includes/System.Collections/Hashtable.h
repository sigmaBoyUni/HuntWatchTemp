#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class Hashtable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "Hashtable", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T HashPrime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HashPrime");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_HashPrime(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HashPrime");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InitialSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitialSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InitialSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitialSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T LoadFactorName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LoadFactorName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_LoadFactorName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("LoadFactorName");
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
			template <typename T = BNM::Structures::Mono::String*> static T HashSizeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HashSizeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_HashSizeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HashSizeName");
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
			/* @brief Orig Type: System.Collections.Hashtable/bucket[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buckets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buckets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable/bucket[] */
			void set__buckets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buckets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _count() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__count(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_count");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _occupancy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_occupancy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__occupancy(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_occupancy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _loadsize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_loadsize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__loadsize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_loadsize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _loadFactor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_loadFactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__loadFactor(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_loadFactor");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isWriterInProgress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isWriterInProgress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isWriterInProgress(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isWriterInProgress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _keys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ICollection */
			void set__keys(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_keys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _values() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_values");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ICollection */
			void set__values(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_values");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.IEqualityComparer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _keycomparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keycomparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.IEqualityComparer */
			void set__keycomparer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_keycomparer");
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
			/* @brief Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Object,System.Runtime.Serialization.SerializationInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T s_serializationInfoTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_serializationInfoTable");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Object,System.Runtime.Serialization.SerializationInfo> */
			static void set_s_serializationInfoTable(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_serializationInfoTable");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Object,System.Runtime.Serialization.SerializationInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T get_SerializationInfoTable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationInfoTable", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T InitHash(BNM::IL2CPP::Il2CppObject* key, int hashsize, BNM::IL2CPP::Il2CppObject** seed, BNM::IL2CPP::Il2CppObject** incr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitHash", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, hashsize, seed, incr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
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
			template <typename T = bool> T Contains(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsKey(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyKeys(BNM::IL2CPP::Il2CppObject* array, int arrayIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyKeys", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyEntries(BNM::IL2CPP::Il2CppObject* array, int arrayIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyEntries", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array, int arrayIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyValues(BNM::IL2CPP::Il2CppObject* array, int arrayIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Item(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T expand() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("expand", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T rehash() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rehash", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T rehash_1(int newsize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("rehash", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newsize);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IDictionaryEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHash(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHash", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T KeyEquals(BNM::IL2CPP::Il2CppObject* item, BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyEquals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, key);
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Keys() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.ICollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Values() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Values", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Insert(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* nvalue, bool $add) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, nvalue, $add);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T putEntry(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newBuckets, BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* nvalue, int hashcode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("putEntry", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newBuckets, key, nvalue, hashcode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SyncRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SyncRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = System::Collections::Hashtable*> static T Synchronized(System::Collections::Hashtable* table) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Synchronized", 1);
				return __bnm__method__(table);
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
			
		};
	}
}
