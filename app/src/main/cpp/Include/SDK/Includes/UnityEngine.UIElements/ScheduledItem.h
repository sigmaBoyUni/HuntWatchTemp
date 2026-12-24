#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ScheduledItem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ScheduledItem", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Func`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T timerUpdateStopCondition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timerUpdateStopCondition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<System.Boolean> */
			void set_timerUpdateStopCondition(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("timerUpdateStopCondition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T OnceCondition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnceCondition");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<System.Boolean> */
			static void set_OnceCondition(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnceCondition");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T ForeverCondition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ForeverCondition");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<System.Boolean> */
			static void set_ForeverCondition(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ForeverCondition");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $startMs$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$startMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$startMs$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$startMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $delayMs$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$delayMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$delayMs$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$delayMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $intervalMs$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$intervalMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$intervalMs$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$intervalMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T $endTimeMs$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$endTimeMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_$endTimeMs$(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$endTimeMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_startMs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startMs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_startMs(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startMs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_delayMs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delayMs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_delayMs(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_delayMs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_intervalMs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_intervalMs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_intervalMs(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_intervalMs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_endTimeMs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_endTimeMs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetStartTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetStartTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PerformTimerUpdate(BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformTimerUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnItemUnscheduled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemUnscheduled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldUnschedule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldUnschedule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
