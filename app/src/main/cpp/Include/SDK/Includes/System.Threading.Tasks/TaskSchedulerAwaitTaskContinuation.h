#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class TaskSchedulerAwaitTaskContinuation : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "TaskSchedulerAwaitTaskContinuation", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Threading.Tasks.TaskScheduler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_scheduler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_scheduler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.TaskScheduler */
				void set_m_scheduler(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_scheduler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Run(BNM::IL2CPP::Il2CppObject* ignored, bool canInlineContinuationTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignored, canInlineContinuationTask);
				}
				
			};
		}
	}
}
