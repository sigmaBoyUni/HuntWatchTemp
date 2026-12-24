#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class LowLevelDictionary$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "LowLevelDictionary`2", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.LowLevelDictionary`2/Entry<TKey,TValue>[] */
				template <typename T = void*> T _buckets() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buckets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.LowLevelDictionary`2/Entry<TKey,TValue>[] */
				void set__buckets(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_buckets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _numEntries() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_numEntries");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__numEntries(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_numEntries");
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
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear(int capacity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capacity);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Remove(void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Collections.Generic.LowLevelDictionary`2/Entry<TKey,TValue> */
				template <typename T = void* /*GENERICTYPE*/> T Find(void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Collections.Generic.LowLevelDictionary`2/Entry<TKey,TValue> */
				template <typename T = void* /*GENERICTYPE*/> T UncheckedAdd(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UncheckedAdd", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExpandBuckets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandBuckets", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetBucket(void* key, int numBuckets) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBucket", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, numBuckets);
				}
				
			};
		}
	}
}
