#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class TimerThread

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "TimerThread", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_ThreadIdleTimeoutMilliseconds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_ThreadIdleTimeoutMilliseconds");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_ThreadIdleTimeoutMilliseconds(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_ThreadIdleTimeoutMilliseconds");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_CacheScanPerIterations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_CacheScanPerIterations");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_CacheScanPerIterations(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_CacheScanPerIterations");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_TickCountResolution() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_TickCountResolution");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_TickCountResolution(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_TickCountResolution");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.LinkedList`1<System.WeakReference> */
			template <typename T = void* /*GENERICTYPE*/> static T s_Queues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Queues");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.LinkedList`1<System.WeakReference> */
			static void set_s_Queues(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Queues");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.LinkedList`1<System.WeakReference> */
			template <typename T = void* /*GENERICTYPE*/> static T s_NewQueues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_NewQueues");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.LinkedList`1<System.WeakReference> */
			static void set_s_NewQueues(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_NewQueues");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_ThreadState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ThreadState");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_ThreadState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ThreadState");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.AutoResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ThreadReadyEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ThreadReadyEvent");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.AutoResetEvent */
			static void set_s_ThreadReadyEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ThreadReadyEvent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ManualResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ThreadShutdownEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ThreadShutdownEvent");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ManualResetEvent */
			static void set_s_ThreadShutdownEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ThreadShutdownEvent");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.WaitHandle[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_ThreadEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ThreadEvents");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.WaitHandle[] */
			static void set_s_ThreadEvents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_ThreadEvents");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_CacheScanIteration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CacheScanIteration");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_CacheScanIteration(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_CacheScanIteration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_QueuesCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_QueuesCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set_s_QueuesCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_QueuesCache");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.TimerThread/Queue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateQueue(int durationMilliseconds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateQueue", 1);
				return __bnm__method__(durationMilliseconds);
			}
			/* @brief Orig Type: System.Net.TimerThread/Queue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetOrCreateQueue(int durationMilliseconds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateQueue", 1);
				return __bnm__method__(durationMilliseconds);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Prod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prod", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThreadProc() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThreadProc", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T StopTimerThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopTimerThread", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsTickBetween(int start, int end, int comparand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTickBetween", 3);
				return __bnm__method__(start, end, comparand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnDomainUnload(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDomainUnload", 2);
				return __bnm__method__(sender, e);
			}
			
		};
	}
}
