#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class ThreadPoolTaskScheduler : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "ThreadPoolTaskScheduler", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Threading.ParameterizedThreadStart */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_longRunningThreadWork() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_longRunningThreadWork");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.ParameterizedThreadStart */
				static void set_s_longRunningThreadWork(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_longRunningThreadWork");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T QueueTask(BNM::IL2CPP::Il2CppObject* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueTask", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](task);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryExecuteTaskInline(BNM::IL2CPP::Il2CppObject* task, bool taskWasPreviouslyQueued) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryExecuteTaskInline", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](task, taskWasPreviouslyQueued);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryDequeue(BNM::IL2CPP::Il2CppObject* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryDequeue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](task);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NotifyWorkItemProgress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyWorkItemProgress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RequiresAtomicStartTransition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresAtomicStartTransition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
