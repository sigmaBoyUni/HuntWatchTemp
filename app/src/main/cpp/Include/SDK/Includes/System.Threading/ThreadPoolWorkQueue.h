#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class ThreadPoolWorkQueue : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ThreadPoolWorkQueue", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Threading.ThreadPoolWorkQueue/QueueSegment */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T queueHead() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("queueHead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ThreadPoolWorkQueue/QueueSegment */
			void set_queueHead(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("queueHead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ThreadPoolWorkQueue/QueueSegment */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T queueTail() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("queueTail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ThreadPoolWorkQueue/QueueSegment */
			void set_queueTail(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("queueTail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ThreadPoolWorkQueue/SparseArray`1<System.Threading.ThreadPoolWorkQueue/WorkStealingQueue> */
			template <typename T = void* /*GENERICTYPE*/> static T allThreadQueues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allThreadQueues");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ThreadPoolWorkQueue/SparseArray`1<System.Threading.ThreadPoolWorkQueue/WorkStealingQueue> */
			static void set_allThreadQueues(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("allThreadQueues");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T numOutstandingThreadRequests() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numOutstandingThreadRequests");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_numOutstandingThreadRequests(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numOutstandingThreadRequests");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Threading.ThreadPoolWorkQueueThreadLocals */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EnsureCurrentThreadHasQueue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCurrentThreadHasQueue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureThreadRequested() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureThreadRequested", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkThreadRequestSatisfied() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkThreadRequestSatisfied", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Enqueue(BNM::IL2CPP::Il2CppObject* callback, bool forceGlobal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, forceGlobal);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T LocalFindAndPop(BNM::IL2CPP::Il2CppObject* callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalFindAndPop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dequeue(BNM::IL2CPP::Il2CppObject* tl, BNM::IL2CPP::Il2CppObject** callback, BNM::IL2CPP::Il2CppObject** missedSteal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dequeue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tl, callback, missedSteal);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Dispatch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispatch", 0);
				return __bnm__method__();
			}
			
		};
	}
}
