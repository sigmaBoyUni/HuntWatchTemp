#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class Task : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "Task", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_taskIdCounter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_taskIdCounter");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_taskIdCounter(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_taskIdCounter");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_taskId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_taskId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_taskId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_taskId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Delegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_action() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_action");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Delegate */
				void set_m_action(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_action");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_stateObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_stateObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_m_stateObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_stateObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskScheduler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_taskScheduler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_taskScheduler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.TaskScheduler */
				void set_m_taskScheduler(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_taskScheduler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> T m_parent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_parent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task */
				void set_m_parent(System::Threading::Tasks::Task* value) {
					static BNM::Field<System::Threading::Tasks::Task*> __bnm__field__ = StaticClass().GetField("m_parent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_stateFlags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_stateFlags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_stateFlags(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_stateFlags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T OptionsMask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptionsMask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_OptionsMask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OptionsMask");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_STARTED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_STARTED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_STARTED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_STARTED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_DELEGATE_INVOKED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_DELEGATE_INVOKED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_DELEGATE_INVOKED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_DELEGATE_INVOKED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_DISPOSED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_DISPOSED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_DISPOSED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_DISPOSED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_EXCEPTIONOBSERVEDBYPARENT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_EXCEPTIONOBSERVEDBYPARENT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_EXCEPTIONOBSERVEDBYPARENT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_EXCEPTIONOBSERVEDBYPARENT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_CANCELLATIONACKNOWLEDGED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_CANCELLATIONACKNOWLEDGED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_CANCELLATIONACKNOWLEDGED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_CANCELLATIONACKNOWLEDGED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_FAULTED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_FAULTED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_FAULTED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_FAULTED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_CANCELED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_CANCELED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_CANCELED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_CANCELED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_WAITING_ON_CHILDREN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_WAITING_ON_CHILDREN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_WAITING_ON_CHILDREN(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_WAITING_ON_CHILDREN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_RAN_TO_COMPLETION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_RAN_TO_COMPLETION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_RAN_TO_COMPLETION(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_RAN_TO_COMPLETION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_WAITINGFORACTIVATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_WAITINGFORACTIVATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_WAITINGFORACTIVATION(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_WAITINGFORACTIVATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_COMPLETION_RESERVED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_COMPLETION_RESERVED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_COMPLETION_RESERVED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_COMPLETION_RESERVED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_THREAD_WAS_ABORTED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_THREAD_WAS_ABORTED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_THREAD_WAS_ABORTED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_THREAD_WAS_ABORTED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_WAIT_COMPLETION_NOTIFICATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_WAIT_COMPLETION_NOTIFICATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_WAIT_COMPLETION_NOTIFICATION(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_WAIT_COMPLETION_NOTIFICATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TASK_STATE_COMPLETED_MASK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TASK_STATE_COMPLETED_MASK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_TASK_STATE_COMPLETED_MASK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TASK_STATE_COMPLETED_MASK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CANCELLATION_REQUESTED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CANCELLATION_REQUESTED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CANCELLATION_REQUESTED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CANCELLATION_REQUESTED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_continuationObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_continuationObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_m_continuationObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_continuationObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_taskCompletionSentinel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_taskCompletionSentinel");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_s_taskCompletionSentinel(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_taskCompletionSentinel");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_asyncDebuggingEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_asyncDebuggingEnabled");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_asyncDebuggingEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_asyncDebuggingEnabled");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task/ContingentProperties */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_contingentProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_contingentProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task/ContingentProperties */
				void set_m_contingentProperties(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_contingentProperties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> static T s_taskCancelCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_taskCancelCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Object> */
				static void set_s_taskCancelCallback(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_taskCancelCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T t_currentTask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("t_currentTask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task */
				static void set_t_currentTask(System::Threading::Tasks::Task* value) {
					static BNM::Field<System::Threading::Tasks::Task*> __bnm__field__ = StaticClass().GetField("t_currentTask");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.StackGuard */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T t_stackGuard() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("t_stackGuard");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.StackGuard */
				static void set_t_stackGuard(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("t_stackGuard");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`1<System.Threading.Tasks.Task/ContingentProperties> */
				template <typename T = void* /*GENERICTYPE*/> static T s_createContingentProperties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_createContingentProperties");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`1<System.Threading.Tasks.Task/ContingentProperties> */
				static void set_s_createContingentProperties(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_createContingentProperties");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskFactory */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T $Factory$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Factory$");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.TaskFactory */
				static void set_$Factory$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Factory$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T $CompletedTask$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CompletedTask$");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task */
				static void set_$CompletedTask$(System::Threading::Tasks::Task* value) {
					static BNM::Field<System::Threading::Tasks::Task*> __bnm__field__ = StaticClass().GetField("$CompletedTask$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Predicate`1<System.Threading.Tasks.Task> */
				template <typename T = void* /*GENERICTYPE*/> static T s_IsExceptionObservedByParentPredicate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_IsExceptionObservedByParentPredicate");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Predicate`1<System.Threading.Tasks.Task> */
				static void set_s_IsExceptionObservedByParentPredicate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_IsExceptionObservedByParentPredicate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.ContextCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ecCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ecCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.ContextCallback */
				static void set_s_ecCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ecCallback");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Predicate`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> static T s_IsTaskContinuationNullPredicate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_IsTaskContinuationNullPredicate");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Predicate`1<System.Object> */
				static void set_s_IsTaskContinuationNullPredicate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_IsTaskContinuationNullPredicate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Threading.Tasks.Task> */
				template <typename T = void* /*GENERICTYPE*/> static T s_currentActiveTasks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_currentActiveTasks");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Threading.Tasks.Task> */
				static void set_s_currentActiveTasks(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_currentActiveTasks");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_activeTasksLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_activeTasksLock");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_s_activeTasksLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_activeTasksLock");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TaskConstructorCore(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* cancellationToken, int creationOptions, int internalOptions, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskConstructorCore", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, state, cancellationToken, creationOptions, internalOptions, scheduler);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AssignCancellationToken(BNM::IL2CPP::Il2CppObject* cancellationToken, System::Threading::Tasks::Task* antecedent, BNM::IL2CPP::Il2CppObject* continuation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignCancellationToken", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken, antecedent, continuation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TaskCancelCallback(BNM::IL2CPP::Il2CppObject* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskCancelCallback", 1);
					return __bnm__method__(o);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetCanceled(BNM::IL2CPP::Il2CppObject* tokenToRecord) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetCanceled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenToRecord);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetCanceled_1(BNM::IL2CPP::Il2CppObject* tokenToRecord, BNM::IL2CPP::Il2CppObject* cancellationException) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetCanceled", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenToRecord, cancellationException);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetException(BNM::IL2CPP::Il2CppObject* exceptionObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exceptionObject);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskCreationOptions */
				template <typename T = int> T get_Options() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Options", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskCreationOptions */
				template <typename T = int> static T OptionsMethod(int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OptionsMethod", 1);
					return __bnm__method__(flags);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AtomicStateUpdate(int newBits, int illegalBits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AtomicStateUpdate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newBits, illegalBits);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AtomicStateUpdate_1(int newBits, int illegalBits, BNM::IL2CPP::Il2CppObject* oldFlags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AtomicStateUpdate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newBits, illegalBits, oldFlags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetNotificationForWaitCompletion(bool enabled) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNotificationForWaitCompletion", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enabled);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T NotifyDebuggerOfWaitCompletionIfNecessary() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyDebuggerOfWaitCompletionIfNecessary", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsWaitNotificationEnabledOrNotRanToCompletion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsWaitNotificationEnabledOrNotRanToCompletion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ShouldNotifyDebuggerOfWaitCompletion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldNotifyDebuggerOfWaitCompletion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsWaitNotificationEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsWaitNotificationEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NotifyDebuggerOfWaitCompletion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyDebuggerOfWaitCompletion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MarkStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddNewChild() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddNewChild", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DisregardChild() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisregardChild", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T InternalStartNew(System::Threading::Tasks::Task* creatingTask, BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* cancellationToken, BNM::IL2CPP::Il2CppObject* scheduler, int options, int internalOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalStartNew", 7);
					return __bnm__method__(creatingTask, action, state, cancellationToken, scheduler, options, internalOptions);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Id() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Id", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T get_InternalCurrent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalCurrent", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T InternalCurrentIfAttached(int creationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCurrentIfAttached", 1);
					return __bnm__method__(creationOptions);
				}
				/* @brief Orig Type: System.Threading.Tasks.StackGuard */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CurrentStackGuard() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentStackGuard", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.AggregateException */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Exception() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Exception", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskStatus */
				template <typename T = int> T get_Status() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Status", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCanceled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCanceled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCancellationRequested() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCancellationRequested", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task/ContingentProperties */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T EnsureContingentPropertiesInitialized(bool needsProtection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureContingentPropertiesInitialized", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](needsProtection);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task/ContingentProperties */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T EnsureContingentPropertiesInitializedCore(bool needsProtection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureContingentPropertiesInitializedCore", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](needsProtection);
				}
				/* @brief Orig Type: System.Threading.CancellationToken */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CancellationToken() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CancellationToken", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCancellationAcknowledged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCancellationAcknowledged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCompleted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompleted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsCompletedMethod(int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCompletedMethod", 1);
					return __bnm__method__(flags);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCompletedSuccessfully() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompletedSuccessfully", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskCreationOptions */
				template <typename T = int> T get_CreationOptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CreationOptions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.WaitHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_IAsyncResult_get_AsyncWaitHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IAsyncResult.get_AsyncWaitHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T System_IAsyncResult_get_CompletedSynchronously() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IAsyncResult.get_CompletedSynchronously", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskScheduler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ExecutingTaskScheduler() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExecutingTaskScheduler", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskFactory */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Factory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Factory", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T get_CompletedTask() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompletedTask", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Threading.ManualResetEventSlim */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CompletedEvent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompletedEvent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ExceptionRecorded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExceptionRecorded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsFaulted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFaulted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.ExecutionContext */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CapturedContext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CapturedContext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CapturedContext(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CapturedContext", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ScheduleAndStart(bool needsProtection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleAndStart", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](needsProtection);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddException(BNM::IL2CPP::Il2CppObject* exceptionObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exceptionObject);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddException_1(BNM::IL2CPP::Il2CppObject* exceptionObject, bool representsCancellation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddException", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exceptionObject, representsCancellation);
				}
				/* @brief Orig Type: System.AggregateException */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExceptions(bool includeTaskCanceledExceptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExceptions", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeTaskCanceledExceptions);
				}
				/* @brief Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<System.Runtime.ExceptionServices.ExceptionDispatchInfo> */
				template <typename T = void* /*GENERICTYPE*/> T GetExceptionDispatchInfos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExceptionDispatchInfos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCancellationExceptionDispatchInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCancellationExceptionDispatchInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowIfExceptional(bool includeTaskCanceledExceptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfExceptional", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeTaskCanceledExceptions);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateExceptionObservedStatus() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateExceptionObservedStatus", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsExceptionObservedByParent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsExceptionObservedByParent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsDelegateInvoked() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDelegateInvoked", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finish(bool bUserDelegateExecuted) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finish", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bUserDelegateExecuted);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishStageTwo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishStageTwo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishStageThree() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishStageThree", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessChildCompletion(System::Threading::Tasks::Task* childTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessChildCompletion", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](childTask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddExceptionsFromChildren() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddExceptionsFromChildren", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Execute() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.ExecuteWorkItem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ExecuteEntry(bool bPreventDoubleExecution) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bPreventDoubleExecution);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ExecutionContextCallback(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecutionContextCallback", 1);
					return __bnm__method__(obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InnerInvoke() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InnerInvoke", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleException(BNM::IL2CPP::Il2CppObject* unhandledException) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unhandledException);
				}
				/* @brief Orig Type: System.Runtime.CompilerServices.TaskAwaiter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAwaiter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAwaiter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.CompilerServices.ConfiguredTaskAwaitable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ConfigureAwait(bool continueOnCapturedContext) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureAwait", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continueOnCapturedContext);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetContinuationForAwait(BNM::IL2CPP::Il2CppObject* continuationAction, bool continueOnCapturedContext, bool flowExecutionContext) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetContinuationForAwait", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationAction, continueOnCapturedContext, flowExecutionContext);
				}
				/* @brief Orig Type: System.Runtime.CompilerServices.YieldAwaitable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Yield() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Yield", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Wait() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Wait_1(int millisecondsTimeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Wait_2(int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout, cancellationToken);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T WrappedTryRunInline() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WrappedTryRunInline", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InternalWait(int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWait", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout, cancellationToken);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SpinThenBlockingWait(int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpinThenBlockingWait", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout, cancellationToken);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SpinWait(int millisecondsTimeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpinWait", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InternalCancel(bool bCancelNonExecutingOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCancel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bCancelNonExecutingOnly);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RecordInternalCancellationRequest() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordInternalCancellationRequest", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RecordInternalCancellationRequest_1(BNM::IL2CPP::Il2CppObject* tokenToRecord) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordInternalCancellationRequest", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenToRecord);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RecordInternalCancellationRequest_2(BNM::IL2CPP::Il2CppObject* tokenToRecord, BNM::IL2CPP::Il2CppObject* cancellationException) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecordInternalCancellationRequest", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenToRecord, cancellationException);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CancellationCleanupLogic() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancellationCleanupLogic", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCancellationAcknowledged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCancellationAcknowledged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishContinuations() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishContinuations", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogFinishCompletionNotification() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogFinishCompletionNotification", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> T ContinueWith(void* /*GENERICTYPE*/ continuationAction) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWith", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationAction);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> T ContinueWith_1(void* /*GENERICTYPE*/ continuationAction, BNM::IL2CPP::Il2CppObject* cancellationToken, int continuationOptions, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWith", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationAction, cancellationToken, continuationOptions, scheduler);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> T ContinueWith_2(void* /*GENERICTYPE*/ continuationAction, BNM::IL2CPP::Il2CppObject* scheduler, BNM::IL2CPP::Il2CppObject* cancellationToken, int continuationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWith", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationAction, scheduler, cancellationToken, continuationOptions);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> T ContinueWith_3(void* /*GENERICTYPE*/ continuationAction, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* cancellationToken, int continuationOptions, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWith", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationAction, state, cancellationToken, continuationOptions, scheduler);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> T ContinueWith_4(void* /*GENERICTYPE*/ continuationAction, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* scheduler, BNM::IL2CPP::Il2CppObject* cancellationToken, int continuationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWith", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationAction, state, scheduler, cancellationToken, continuationOptions);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CreationOptionsFromContinuationOptions(int continuationOptions, int* creationOptions, int* internalOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreationOptionsFromContinuationOptions", 3);
					return __bnm__method__(continuationOptions, creationOptions, internalOptions);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ContinueWithCore(System::Threading::Tasks::Task* continuationTask, BNM::IL2CPP::Il2CppObject* scheduler, BNM::IL2CPP::Il2CppObject* cancellationToken, int options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWithCore", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationTask, scheduler, cancellationToken, options);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddCompletionAction(BNM::IL2CPP::Il2CppObject* action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCompletionAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddCompletionAction_1(BNM::IL2CPP::Il2CppObject* action, bool addBeforeOthers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCompletionAction", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, addBeforeOthers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddTaskContinuationComplex(BNM::IL2CPP::Il2CppObject* tc, bool addBeforeOthers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTaskContinuationComplex", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tc, addBeforeOthers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddTaskContinuation(BNM::IL2CPP::Il2CppObject* tc, bool addBeforeOthers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTaskContinuation", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tc, addBeforeOthers);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveContinuation(BNM::IL2CPP::Il2CppObject* continuationObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveContinuation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationObject);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T FromResult(void* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromResult", 1);
					return __bnm__method__(result);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T FromException(BNM::IL2CPP::Il2CppObject* exception) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromException", 1);
					return __bnm__method__(exception);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T FromException_1(BNM::IL2CPP::Il2CppObject* exception) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromException", 1);
					return __bnm__method__(exception);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T FromCancellation(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCancellation", 1);
					return __bnm__method__(cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T FromCanceled(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCanceled", 1);
					return __bnm__method__(cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T FromCancellation_1(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCancellation", 1);
					return __bnm__method__(cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T FromCanceled_1(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCanceled", 1);
					return __bnm__method__(cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T FromCancellation_2(BNM::IL2CPP::Il2CppObject* exception) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCancellation", 1);
					return __bnm__method__(exception);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T Run(BNM::IL2CPP::Il2CppObject* action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 1);
					return __bnm__method__(action);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T Run_1(void* /*GENERICTYPE*/ function) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 1);
					return __bnm__method__(function);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T Run_2(void* /*GENERICTYPE*/ function) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 1);
					return __bnm__method__(function);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T Run_3(void* /*GENERICTYPE*/ function, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
					return __bnm__method__(function, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T Run_4(void* /*GENERICTYPE*/ function) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 1);
					return __bnm__method__(function);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T Run_5(void* /*GENERICTYPE*/ function, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
					return __bnm__method__(function, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T Delay(int millisecondsDelay) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delay", 1);
					return __bnm__method__(millisecondsDelay);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = System::Threading::Tasks::Task*> static T Delay_1(int millisecondsDelay, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delay", 2);
					return __bnm__method__(millisecondsDelay, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Threading.Tasks.Task> */
				template <typename T = void* /*GENERICTYPE*/> static T WhenAny(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tasks) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WhenAny", 1);
					return __bnm__method__(tasks);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Threading.Tasks.Task> */
				template <typename T = void* /*GENERICTYPE*/> static T WhenAny_1(void* /*GENERICTYPE*/ tasks) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WhenAny", 1);
					return __bnm__method__(tasks);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T AddToActiveTasks(System::Threading::Tasks::Task* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToActiveTasks", 1);
					return __bnm__method__(task);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RemoveFromActiveTasks(int taskId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromActiveTasks", 1);
					return __bnm__method__(taskId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkAborted(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAborted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExecuteWithThreadLocal(BNM::IL2CPP::Il2CppObject* currentTaskSlot) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteWithThreadLocal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentTaskSlot);
				}
				
			};
		}
	}
}
