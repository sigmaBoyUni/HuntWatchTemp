#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Collections {
				class HashSetList$1 : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.CoreUtils.Collections", "HashSetList`1", BNM::Image("Unity.XR.CoreUtils.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T m_InternalList() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InternalList");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<T> */
					void set_m_InternalList(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InternalList");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T m_InternalHashSet() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InternalHashSet");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<T> */
					void set_m_InternalHashSet(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_InternalHashSet");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: T */
					template <typename T = void*> T get_Item(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1/Enumerator<T> */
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
					template <typename T = void> T System_Collections_Generic_ICollectionT_Add(void* item) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<T>.Add", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Add(void* item) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Remove(void* item) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ExceptWith(void* /*GENERICTYPE*/ other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExceptWith", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T IntersectWith(void* /*GENERICTYPE*/ other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectWith", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsProperSubsetOf(void* /*GENERICTYPE*/ other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsProperSubsetOf", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsProperSupersetOf(void* /*GENERICTYPE*/ other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsProperSupersetOf", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSubsetOf(void* /*GENERICTYPE*/ other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSupersetOf(void* /*GENERICTYPE*/ other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSupersetOf", 1);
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
					template <typename T = void> T SymmetricExceptWith(void* /*GENERICTYPE*/ other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SymmetricExceptWith", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnionWith(void* /*GENERICTYPE*/ other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnionWith", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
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
					template <typename T = void> T RefreshList() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshList", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T AsList() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsList", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
