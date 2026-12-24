#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class Timer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "Timer", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Threading.TimerCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T callback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.TimerCallback */
			void set_callback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_state(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T due_time_ms() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("due_time_ms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_due_time_ms(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("due_time_ms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T period_ms() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("period_ms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_period_ms(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("period_ms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T next_run() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next_run");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_next_run(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("next_run");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T disposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_disposed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T is_dead() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_dead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_is_dead(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_dead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T is_added() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_added");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_is_added(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_added");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T MaxValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxValue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_MaxValue(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("MaxValue");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Threading.Timer/Scheduler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_scheduler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scheduler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state, int64_t dueTime, int64_t period) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state, dueTime, period);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Change(int dueTime, int period) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Change", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dueTime, period);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Change_1(BNM::IL2CPP::Il2CppObject* dueTime, BNM::IL2CPP::Il2CppObject* period) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Change", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dueTime, period);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Change_2(int64_t dueTime, int64_t period, bool first) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Change", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dueTime, period, first);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T KeepRootedWhileScheduled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeepRootedWhileScheduled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetTimeMonotonic() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::Timer::GetTimeMonotonic");
				return (T)__bnm__method__();
			}
			
		};
	}
}
