#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Segment : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Segment", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Concurrent.ConcurrentQueue`1/Segment/Slot<T>[] */
		template <typename T = void*> T _slots() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_slots");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Concurrent.ConcurrentQueue`1/Segment/Slot<T>[] */
		void set__slots(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_slots");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _slotsMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_slotsMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__slotsMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_slotsMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Concurrent.PaddedHeadAndTail */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _headAndTail() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_headAndTail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Concurrent.PaddedHeadAndTail */
		void set__headAndTail(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_headAndTail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _preservedForObservation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_preservedForObservation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__preservedForObservation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_preservedForObservation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _frozenForEnqueues() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_frozenForEnqueues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__frozenForEnqueues(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_frozenForEnqueues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Concurrent.ConcurrentQueue`1/Segment<T> */
		template <typename T = void* /*GENERICTYPE*/> T _nextSegment() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nextSegment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Concurrent.ConcurrentQueue`1/Segment<T> */
		void set__nextSegment(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_nextSegment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Capacity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capacity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_FreezeOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FreezeOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureFrozenForEnqueues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureFrozenForEnqueues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryDequeue(void** item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryDequeue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryEnqueue(void* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEnqueue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		
	};
}
