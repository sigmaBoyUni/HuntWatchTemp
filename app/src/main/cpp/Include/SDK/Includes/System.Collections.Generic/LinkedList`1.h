#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class LinkedList$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "LinkedList`1", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.LinkedListNode`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T head() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("head");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.LinkedListNode`1<T> */
				void set_head(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("head");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_count(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T version() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_version(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("version");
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
				template <typename T = BNM::Structures::Mono::String*> static T ValuesName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValuesName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_ValuesName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ValuesName");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.LinkedListNode`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T get_First() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_First", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_Collections_Generic_ICollectionT_get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<T>.get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Collections_Generic_ICollectionT_Add(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.ICollection<T>.Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.LinkedListNode`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T AddBefore(void* /*GENERICTYPE*/ node, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBefore", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, $value);
				}
				/* @brief Orig Type: System.Collections.Generic.LinkedListNode`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T AddFirst(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFirst", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.LinkedListNode`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T AddLast(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLast", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddLast_1(void* /*GENERICTYPE*/ node) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLast", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Contains(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(void* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Collections.Generic.LinkedListNode`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T Find(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.LinkedList`1/Enumerator<T> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableT_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<T>.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Remove(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove_1(void* /*GENERICTYPE*/ node) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveFirst() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFirst", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InternalInsertNodeBefore(void* /*GENERICTYPE*/ node, void* /*GENERICTYPE*/ newNode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalInsertNodeBefore", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, newNode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InternalInsertNodeToEmptyList(void* /*GENERICTYPE*/ newNode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalInsertNodeToEmptyList", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newNode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InternalRemoveNode(void* /*GENERICTYPE*/ node) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRemoveNode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ValidateNewNode(void* /*GENERICTYPE*/ node) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateNewNode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ValidateNode(void* /*GENERICTYPE*/ node) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateNode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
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
				template <typename T = void> T System_Collections_ICollection_CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.ICollection.CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
