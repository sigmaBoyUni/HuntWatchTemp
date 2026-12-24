#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Concurrent {
			class ConcurrentQueue$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Concurrent", "ConcurrentQueue`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T InitialSegmentLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitialSegmentLength");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_InitialSegmentLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitialSegmentLength");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxSegmentLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxSegmentLength");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MaxSegmentLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxSegmentLength");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _crossSegmentLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_crossSegmentLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set__crossSegmentLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_crossSegmentLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Concurrent.ConcurrentQueue`1/Segment<T> */
				template <typename T = void* /*GENERICTYPE*/> T _tail() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Concurrent.ConcurrentQueue`1/Segment<T> */
				void set__tail(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Concurrent.ConcurrentQueue`1/Segment<T> */
				template <typename T = void* /*GENERICTYPE*/> T _head() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_head");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Concurrent.ConcurrentQueue`1/Segment<T> */
				void set__head(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_head");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: T[] */
				template <typename T = void*> T ToArray() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetCount(void* /*GENERICTYPE*/ s, int head, int tail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCount", 3);
					return __bnm__method__(s, head, tail);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> static T GetCount_1(void* /*GENERICTYPE*/ head, int headHead, void* /*GENERICTYPE*/ tail, int tailTail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCount", 4);
					return __bnm__method__(head, headHead, tail, tailTail);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyTo(void* array, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SnapForObservation(void** head, BNM::IL2CPP::Il2CppObject** headHead, void** tail, BNM::IL2CPP::Il2CppObject** tailTail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SnapForObservation", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](head, headHead, tail, tailTail);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T GetItemWhenAvailable(void* /*GENERICTYPE*/ segment, int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemWhenAvailable", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](segment, i);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T Enumerate(void* /*GENERICTYPE*/ head, int headHead, void* /*GENERICTYPE*/ tail, int tailTail) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enumerate", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](head, headHead, tail, tailTail);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Enqueue(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnqueueSlow(void* item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueSlow", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryDequeue(void** result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryDequeue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryDequeueSlow(void** item) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryDequeueSlow", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
				}
				
			};
		}
	}
}
