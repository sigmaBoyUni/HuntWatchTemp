#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class TaskScheduler : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "TaskScheduler", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Threading.Tasks.TaskScheduler,System.Object> */
				template <typename T = void* /*GENERICTYPE*/> static T s_activeTaskSchedulers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_activeTaskSchedulers");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Threading.Tasks.TaskScheduler,System.Object> */
				static void set_s_activeTaskSchedulers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_activeTaskSchedulers");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskScheduler */
				template <typename T = System::Threading::Tasks::TaskScheduler*> static T s_defaultTaskScheduler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultTaskScheduler");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.TaskScheduler */
				static void set_s_defaultTaskScheduler(System::Threading::Tasks::TaskScheduler* value) {
					static BNM::Field<System::Threading::Tasks::TaskScheduler*> __bnm__field__ = StaticClass().GetField("s_defaultTaskScheduler");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_taskSchedulerIdCounter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_taskSchedulerIdCounter");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_taskSchedulerIdCounter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_taskSchedulerIdCounter");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_taskSchedulerId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_taskSchedulerId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_taskSchedulerId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_taskSchedulerId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<System.Threading.Tasks.UnobservedTaskExceptionEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> static T _unobservedTaskException() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unobservedTaskException");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<System.Threading.Tasks.UnobservedTaskExceptionEventArgs> */
				static void set__unobservedTaskException(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_unobservedTaskException");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Lock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _unobservedTaskExceptionLockObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unobservedTaskExceptionLockObject");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Lock */
				static void set__unobservedTaskExceptionLockObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_unobservedTaskExceptionLockObject");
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
				template <typename T = bool> T TryRunInline(BNM::IL2CPP::Il2CppObject* task, bool taskWasPreviouslyQueued) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRunInline", 2);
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
				/* @brief Orig Type: System.Threading.Tasks.TaskScheduler */
				template <typename T = System::Threading::Tasks::TaskScheduler*> static T get_Default() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Default", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskScheduler */
				template <typename T = System::Threading::Tasks::TaskScheduler*> static T get_Current() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskScheduler */
				template <typename T = System::Threading::Tasks::TaskScheduler*> static T get_InternalCurrent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalCurrent", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Id() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Id", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PublishUnobservedTaskException(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* ueea) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PublishUnobservedTaskException", 2);
					return __bnm__method__(sender, ueea);
				}
				
			};
		}
	}
}
