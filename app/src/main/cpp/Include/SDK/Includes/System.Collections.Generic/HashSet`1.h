#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class HashSet$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "HashSet`1", BNM::Image("System.Core.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Lower31BitMask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Lower31BitMask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Lower31BitMask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Lower31BitMask");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T StackAllocThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StackAllocThreshold");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_StackAllocThreshold(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("StackAllocThreshold");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ShrinkThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShrinkThreshold");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ShrinkThreshold(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ShrinkThreshold");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T CapacityName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CapacityName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_CapacityName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CapacityName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ElementsName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ElementsName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_ElementsName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ElementsName");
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
				template <typename T = BNM::Structures::Mono::String*> static T VersionName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VersionName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_VersionName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VersionName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buckets() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buckets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set__buckets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buckets");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1/Slot<T>[] */
				template <typename T = void*> T _slots() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_slots");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1/Slot<T>[] */
				void set__slots(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_slots");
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
				template <typename T = int> T _lastIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__lastIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _freeList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_freeList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__freeList(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_freeList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.IEqualityComparer`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T _comparer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_comparer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IEqualityComparer`1<T> */
				void set__comparer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_comparer");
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
				/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _siInfo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_siInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.SerializationInfo */
				void set__siInfo(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_siInfo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyFrom(void* /*GENERICTYPE*/ source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionT_Add(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<T>.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Contains(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(void* array, int arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Remove(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionT_get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<T>.get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1/Enumerator<T> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableT_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<T>.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Add(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnionWith(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnionWith", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IntersectWith(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectWith", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExceptWith(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExceptWith", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SymmetricExceptWith(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SymmetricExceptWith", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSubsetOf(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsProperSubsetOf(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsProperSubsetOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSupersetOf(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSupersetOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsProperSupersetOf(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsProperSupersetOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Overlaps(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Overlaps", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetEquals(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEquals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo_1(void* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo_2(void* array, int arrayIndex, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T RemoveWhere(void* /*GENERICTYPE*/ match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveWhere", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](match);
				}
				/* @brief Orig Type: System.Collections.Generic.IEqualityComparer`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T get_Comparer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Comparer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrimExcess() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrimExcess", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Initialize(int capacity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capacity);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IncreaseCapacity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncreaseCapacity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCapacity(int newSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCapacity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newSize);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddIfNotPresent(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddIfNotPresent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue(int index, int hashCode, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, hashCode, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsAllElements(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsAllElements", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSubsetOfHashSetWithSameEC(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOfHashSetWithSameEC", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IntersectWithHashSetWithSameEC(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectWithHashSetWithSameEC", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IntersectWithEnumerable(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectWithEnumerable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InternalIndexOf(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalIndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SymmetricExceptWithUniqueHashSet(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SymmetricExceptWithUniqueHashSet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SymmetricExceptWithEnumerable(void* /*GENERICTYPE*/ other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SymmetricExceptWithEnumerable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddOrGetLocation(void* $value, BNM::IL2CPP::Il2CppObject** location) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOrGetLocation", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, location);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1/ElementCount<T> */
				template <typename T = void* /*GENERICTYPE*/> T CheckUniqueAndUnfoundElements(void* /*GENERICTYPE*/ other, bool returnIfUnfound) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckUniqueAndUnfoundElements", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, returnIfUnfound);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T AreEqualityComparersEqual(void* /*GENERICTYPE*/ set1, void* /*GENERICTYPE*/ set2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreEqualityComparersEqual", 2);
					return __bnm__method__(set1, set2);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InternalGetHashCode(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetHashCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				
			};
		}
	}
}
