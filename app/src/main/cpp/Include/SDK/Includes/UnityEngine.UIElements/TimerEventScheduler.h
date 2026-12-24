#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TimerEventScheduler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TimerEventScheduler", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ScheduledItem> */
			template <typename T = void* /*GENERICTYPE*/> T m_ScheduledItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScheduledItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ScheduledItem> */
			void set_m_ScheduledItems(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ScheduledItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_TransactionMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TransactionMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_TransactionMode(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TransactionMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ScheduledItem> */
			template <typename T = void* /*GENERICTYPE*/> T m_ScheduleTransactions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScheduleTransactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ScheduledItem> */
			void set_m_ScheduleTransactions(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ScheduleTransactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.ScheduledItem> */
			template <typename T = void* /*GENERICTYPE*/> T m_UnscheduleTransactions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnscheduleTransactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.ScheduledItem> */
			void set_m_UnscheduleTransactions(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnscheduleTransactions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T disableThrottling() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableThrottling");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_disableThrottling(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableThrottling");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_LastUpdatedIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastUpdatedIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_LastUpdatedIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastUpdatedIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Schedule(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Schedule", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RemovedScheduledItemAt(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovedScheduledItemAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unschedule(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unschedule", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PrivateUnSchedule(BNM::IL2CPP::Il2CppObject* sItem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrivateUnSchedule", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sItem);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateScheduledEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScheduledEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
