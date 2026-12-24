#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Scheduler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Scheduler", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.Timer/Scheduler */
		template <typename T = GlobalNamespace::Scheduler*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Timer/Scheduler */
		static void set_instance(GlobalNamespace::Scheduler* value) {
			static BNM::Field<GlobalNamespace::Scheduler*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T needReSort() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("needReSort");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_needReSort(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("needReSort");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Threading.Timer> */
		template <typename T = void* /*GENERICTYPE*/> T list() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("list");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Threading.Timer> */
		void set_list(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("list");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T current_next_run() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current_next_run");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_current_next_run(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("current_next_run");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ManualResetEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T changed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("changed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ManualResetEvent */
		void set_changed(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("changed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitScheduler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitScheduler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WakeupScheduler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WakeupScheduler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SchedulerThread() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SchedulerThread", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Threading.Timer/Scheduler */
		template <typename T = GlobalNamespace::Scheduler*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* timer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Change(BNM::IL2CPP::Il2CppObject* timer, int64_t new_next_run) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Change", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timer, new_next_run);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* timer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalRemove(BNM::IL2CPP::Il2CppObject* timer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRemove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TimerCB(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimerCB", 1);
			return __bnm__method__(o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FireTimer(BNM::IL2CPP::Il2CppObject* timer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireTimer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RunSchedulerLoop() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunSchedulerLoop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
