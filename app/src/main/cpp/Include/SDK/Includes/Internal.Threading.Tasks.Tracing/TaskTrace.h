#pragma once
#include <BNMIncludes.hpp>

namespace Internal {
	namespace Threading {
		namespace Tasks {
			namespace Tracing {
				class TaskTrace

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Internal.Threading.Tasks.Tracing", "TaskTrace", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: Internal.Runtime.Augments.TaskTraceCallbacks */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_callbacks() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_callbacks");
						return __bnm__field__();
					}
					/* @param value Orig Type: Internal.Runtime.Augments.TaskTraceCallbacks */
					static void set_s_callbacks(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_callbacks");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T get_Enabled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Enabled", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T TaskWaitBegin_Asynchronous(int OriginatingTaskSchedulerID, int OriginatingTaskID, int TaskID) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskWaitBegin_Asynchronous", 3);
						return __bnm__method__(OriginatingTaskSchedulerID, OriginatingTaskID, TaskID);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T TaskWaitBegin_Synchronous(int OriginatingTaskSchedulerID, int OriginatingTaskID, int TaskID) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskWaitBegin_Synchronous", 3);
						return __bnm__method__(OriginatingTaskSchedulerID, OriginatingTaskID, TaskID);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T TaskWaitEnd(int OriginatingTaskSchedulerID, int OriginatingTaskID, int TaskID) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskWaitEnd", 3);
						return __bnm__method__(OriginatingTaskSchedulerID, OriginatingTaskID, TaskID);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T TaskScheduled(int OriginatingTaskSchedulerID, int OriginatingTaskID, int TaskID, int CreatingTaskID, int TaskCreationOptions) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskScheduled", 5);
						return __bnm__method__(OriginatingTaskSchedulerID, OriginatingTaskID, TaskID, CreatingTaskID, TaskCreationOptions);
					}
					
				};
			}
		}
	}
}
