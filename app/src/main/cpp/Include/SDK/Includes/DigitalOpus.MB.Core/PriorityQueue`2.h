#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class PriorityQueue$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "PriorityQueue`2", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<TPriority,TValue>> */
				template <typename T = void* /*GENERICTYPE*/> T _baseHeap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseHeap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.KeyValuePair`2<TPriority,TValue>> */
				void set__baseHeap(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_baseHeap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.IComparer`1<TPriority> */
				template <typename T = void* /*GENERICTYPE*/> T _comparer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_comparer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IComparer`1<TPriority> */
				void set__comparer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_comparer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.PriorityQueue`2<TPriority,TValue> */
				template <typename T = void* /*GENERICTYPE*/> static T MergeQueues(void* /*GENERICTYPE*/ pq1, void* /*GENERICTYPE*/ pq2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeQueues", 2);
					return __bnm__method__(pq1, pq2);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.PriorityQueue`2<TPriority,TValue> */
				template <typename T = void* /*GENERICTYPE*/> static T MergeQueues_1(void* /*GENERICTYPE*/ pq1, void* /*GENERICTYPE*/ pq2, void* /*GENERICTYPE*/ comparer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeQueues", 3);
					return __bnm__method__(pq1, pq2, comparer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Enqueue(void* priority, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](priority, $value);
				}
				/* @brief Orig Type: System.Collections.Generic.KeyValuePair`2<TPriority,TValue> */
				template <typename T = void* /*GENERICTYPE*/> T Dequeue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dequeue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TValue */
				template <typename T = void*> T DequeueValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DequeueValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.KeyValuePair`2<TPriority,TValue> */
				template <typename T = void* /*GENERICTYPE*/> T Peek() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Peek", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TValue */
				template <typename T = void*> T PeekValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsEmpty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsEmpty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExchangeElements(int pos1, int pos2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExchangeElements", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos1, pos2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Insert(void* priority, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](priority, $value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T HeapifyFromEndToBeginning(int pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HeapifyFromEndToBeginning", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeleteRoot() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteRoot", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HeapifyFromBeginningToEnd(int pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HeapifyFromBeginningToEnd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(void* /*GENERICTYPE*/ item) {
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryFindValue(void* item, void** foundVersion) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, foundVersion);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(void* array, int arrayIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, arrayIndex);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Remove(void* /*GENERICTYPE*/ item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Collections.Generic.KeyValuePair`2<TPriority,TValue>> */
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
	}
}
