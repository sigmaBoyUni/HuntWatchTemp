#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class StandardTaskContinuation : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "StandardTaskContinuation", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_task() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_task");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task */
				void set_m_task(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_task");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskContinuationOptions */
				template <typename T = int> T m_options() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.TaskContinuationOptions */
				void set_m_options(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_options");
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
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Run(BNM::IL2CPP::Il2CppObject* completedTask, bool bCanInlineContinuationTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](completedTask, bCanInlineContinuationTask);
				}
				
			};
		}
	}
}
