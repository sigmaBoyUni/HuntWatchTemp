#pragma once
#include <BNMIncludes.hpp>

namespace Internal {
	namespace Runtime {
		namespace Augments {
			class TaskTraceCallbacks : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Internal.Runtime.Augments", "TaskTraceCallbacks", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Enabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Enabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TaskWaitBegin_Asynchronous(int OriginatingTaskSchedulerID, int OriginatingTaskID, int TaskID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskWaitBegin_Asynchronous", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](OriginatingTaskSchedulerID, OriginatingTaskID, TaskID);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TaskWaitBegin_Synchronous(int OriginatingTaskSchedulerID, int OriginatingTaskID, int TaskID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskWaitBegin_Synchronous", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](OriginatingTaskSchedulerID, OriginatingTaskID, TaskID);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TaskWaitEnd(int OriginatingTaskSchedulerID, int OriginatingTaskID, int TaskID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskWaitEnd", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](OriginatingTaskSchedulerID, OriginatingTaskID, TaskID);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TaskScheduled(int OriginatingTaskSchedulerID, int OriginatingTaskID, int TaskID, int CreatingTaskID, int TaskCreationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TaskScheduled", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](OriginatingTaskSchedulerID, OriginatingTaskID, TaskID, CreatingTaskID, TaskCreationOptions);
				}
				
			};
		}
	}
}
