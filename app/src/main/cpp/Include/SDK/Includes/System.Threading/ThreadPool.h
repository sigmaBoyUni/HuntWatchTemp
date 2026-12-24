#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class ThreadPool

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ThreadPool", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetAvailableThreads(BNM::IL2CPP::Il2CppObject** workerThreads, BNM::IL2CPP::Il2CppObject** completionPortThreads) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAvailableThreads", 2);
				return __bnm__method__(workerThreads, completionPortThreads);
			}
			/* @brief Orig Type: System.Threading.RegisteredWaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RegisterWaitForSingleObject(BNM::IL2CPP::Il2CppObject* waitObject, BNM::IL2CPP::Il2CppObject* callBack, BNM::IL2CPP::Il2CppObject* state, BNM::Types::uint millisecondsTimeOutInterval, bool executeOnlyOnce, int stackMark, bool compressStack) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterWaitForSingleObject", 7);
				return __bnm__method__(waitObject, callBack, state, millisecondsTimeOutInterval, executeOnlyOnce, stackMark, compressStack);
			}
			/* @brief Orig Type: System.Threading.RegisteredWaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RegisterWaitForSingleObject_1(BNM::IL2CPP::Il2CppObject* waitObject, BNM::IL2CPP::Il2CppObject* callBack, BNM::IL2CPP::Il2CppObject* state, int millisecondsTimeOutInterval, bool executeOnlyOnce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterWaitForSingleObject", 5);
				return __bnm__method__(waitObject, callBack, state, millisecondsTimeOutInterval, executeOnlyOnce);
			}
			/* @brief Orig Type: System.Threading.RegisteredWaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RegisterWaitForSingleObject_2(BNM::IL2CPP::Il2CppObject* waitObject, BNM::IL2CPP::Il2CppObject* callBack, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* timeout, bool executeOnlyOnce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterWaitForSingleObject", 5);
				return __bnm__method__(waitObject, callBack, state, timeout, executeOnlyOnce);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T QueueUserWorkItem(BNM::IL2CPP::Il2CppObject* callBack, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueUserWorkItem", 2);
				return __bnm__method__(callBack, state);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T QueueUserWorkItem_1(BNM::IL2CPP::Il2CppObject* callBack) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueUserWorkItem", 1);
				return __bnm__method__(callBack);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T UnsafeQueueUserWorkItem(BNM::IL2CPP::Il2CppObject* callBack, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeQueueUserWorkItem", 2);
				return __bnm__method__(callBack, state);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T QueueUserWorkItem_2(void* /*GENERICTYPE*/ callBack, void* state, bool preferLocal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueUserWorkItem", 3);
				return __bnm__method__(callBack, state, preferLocal);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T QueueUserWorkItemHelper(BNM::IL2CPP::Il2CppObject* callBack, BNM::IL2CPP::Il2CppObject* state, int stackMark, bool compressStack, bool forceGlobal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueUserWorkItemHelper", 5);
				return __bnm__method__(callBack, state, stackMark, compressStack, forceGlobal);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnsafeQueueCustomWorkItem(BNM::IL2CPP::Il2CppObject* workItem, bool forceGlobal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeQueueCustomWorkItem", 2);
				return __bnm__method__(workItem, forceGlobal);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryPopCustomWorkItem(BNM::IL2CPP::Il2CppObject* workItem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryPopCustomWorkItem", 1);
				return __bnm__method__(workItem);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RequestWorkerThread() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::ThreadPool::RequestWorkerThread");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EnsureVMInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureVMInitialized", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetAvailableThreadsNative(BNM::IL2CPP::Il2CppObject** workerThreads, BNM::IL2CPP::Il2CppObject** completionPortThreads) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Threading::ThreadPool::GetAvailableThreadsNative");
				return (T)__bnm__method__(workerThreads, completionPortThreads);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T NotifyWorkItemComplete() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::ThreadPool::NotifyWorkItemComplete");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReportThreadStatus(bool isWorking) {
				static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("System.Threading::ThreadPool::ReportThreadStatus");
				return (T)__bnm__method__(isWorking);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyWorkItemProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyWorkItemProgress", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyWorkItemProgressNative() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::ThreadPool::NotifyWorkItemProgressNative");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyWorkItemQueued() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Threading::ThreadPool::NotifyWorkItemQueued");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitializeVMTp(BNM::IL2CPP::Il2CppObject* enableWorkerTracking) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::ThreadPool::InitializeVMTp");
				return (T)__bnm__method__(enableWorkerTracking);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsThreadPoolThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsThreadPoolThread", 0);
				return __bnm__method__();
			}
			
		};
	}
}
