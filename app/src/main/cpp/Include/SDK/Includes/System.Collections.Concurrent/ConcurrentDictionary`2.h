#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Concurrent {
			class ConcurrentDictionary$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Concurrent", "ConcurrentDictionary`2", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2/Tables<TKey,TValue> */
				template <typename T = void* /*GENERICTYPE*/> T _tables() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tables");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2/Tables<TKey,TValue> */
				void set__tables(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tables");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.IEqualityComparer`1<TKey> */
				template <typename T = void* /*GENERICTYPE*/> T _comparer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_comparer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IEqualityComparer`1<TKey> */
				void set__comparer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_comparer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _growLockArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_growLockArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__growLockArray(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_growLockArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _budget() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_budget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__budget(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_budget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.KeyValuePair`2<TKey,TValue>[] */
				template <typename T = void*> T _serializationArray() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serializationArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.KeyValuePair`2<TKey,TValue>[] */
				void set__serializationArray(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_serializationArray");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _serializationConcurrencyLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serializationConcurrencyLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__serializationConcurrencyLevel(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_serializationConcurrencyLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _serializationCapacity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serializationCapacity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__serializationCapacity(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_serializationCapacity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_isValueWriteAtomic() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_isValueWriteAtomic");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_isValueWriteAtomic(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_isValueWriteAtomic");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsValueWriteAtomic() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueWriteAtomic", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeFromCollection(void* /*GENERICTYPE*/ collection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeFromCollection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collection);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAdd(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAdd", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsKey(void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryRemove(void* key, void** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRemove", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryRemoveInternal(void* key, void** $value, bool matchValue, void* oldValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRemoveInternal", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value, matchValue, oldValue);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetValue(void* key, void** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetValueInternal(void* key, int hashcode, void** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValueInternal", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, hashcode, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionSystem_Collections_Generic_KeyValuePairTKeyTValue_CopyTo(void* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<TKey,TValue>>.CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Collections.Generic.KeyValuePair`2<TKey,TValue>[] */
				template <typename T = void*> T ToArray() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyToPairs(void* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyToPairs", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyToEntries(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyToEntries", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyToObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyToObjects", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Collections.Generic.KeyValuePair`2<TKey,TValue>> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAddInternal(void* key, int hashcode, void* $value, bool updateIfExists, bool acquireLock, void** resultingValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddInternal", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, hashcode, $value, updateIfExists, acquireLock, resultingValue);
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
				template <typename T = void> static T ThrowKeyNotFoundException(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowKeyNotFoundException", 1);
					return __bnm__method__(key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ThrowKeyNullException() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowKeyNullException", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetCountInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCountInternal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TValue */
				template <typename T = void*> T GetOrAdd(void* key, void* /*GENERICTYPE*/ valueFactory) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrAdd", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, valueFactory);
				}
				/* @brief Orig Type: TValue */
				template <typename T = void*> T GetOrAdd_1(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrAdd", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_IDictionaryTKeyTValue_Add(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IDictionary<TKey,TValue>.Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_IDictionaryTKeyTValue_Remove(void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IDictionary<TKey,TValue>.Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Collections.Generic.ICollection`1<TKey> */
				template <typename T = void* /*GENERICTYPE*/> T get_Keys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.ICollection`1<TValue> */
				template <typename T = void* /*GENERICTYPE*/> T get_Values() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Values", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<TValue> */
				template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IReadOnlyDictionaryTKeyTValue_get_Values() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IReadOnlyDictionary<TKey,TValue>.get_Values", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionSystem_Collections_Generic_KeyValuePairTKeyTValue_Add(void* /*GENERICTYPE*/ keyValuePair) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<TKey,TValue>>.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keyValuePair);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionSystem_Collections_Generic_KeyValuePairTKeyTValue_Contains(void* /*GENERICTYPE*/ keyValuePair) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<TKey,TValue>>.Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keyValuePair);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionSystem_Collections_Generic_KeyValuePairTKeyTValue_get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<TKey,TValue>>.get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionSystem_Collections_Generic_KeyValuePairTKeyTValue_Remove(void* /*GENERICTYPE*/ keyValuePair) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<TKey,TValue>>.Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keyValuePair);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IDictionary_Add(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_IDictionary_Remove(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Collections.ICollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IDictionary_get_Values() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IDictionary.get_Values", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GrowTable(void* /*GENERICTYPE*/ tables) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrowTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tables);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetBucket(int hashcode, int bucketCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBucket", 2);
					return __bnm__method__(hashcode, bucketCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetBucketAndLockNo(int hashcode, BNM::IL2CPP::Il2CppObject** bucketNo, BNM::IL2CPP::Il2CppObject** lockNo, int bucketCount, int lockCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBucketAndLockNo", 5);
					return __bnm__method__(hashcode, bucketNo, lockNo, bucketCount, lockCount);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_DefaultConcurrencyLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultConcurrencyLevel", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AcquireAllLocks(BNM::IL2CPP::Il2CppObject* locksAcquired) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcquireAllLocks", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locksAcquired);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AcquireLocks(int fromInclusive, int toExclusive, BNM::IL2CPP::Il2CppObject* locksAcquired) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcquireLocks", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromInclusive, toExclusive, locksAcquired);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReleaseLocks(int fromInclusive, int toExclusive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseLocks", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromInclusive, toExclusive);
				}
				/* @brief Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<TKey> */
				template <typename T = void* /*GENERICTYPE*/> T GetKeys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<TValue> */
				template <typename T = void* /*GENERICTYPE*/> T GetValues() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValues", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSerializing(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerializing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSerialized(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerialized", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDeserialized(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				
			};
		}
	}
}
