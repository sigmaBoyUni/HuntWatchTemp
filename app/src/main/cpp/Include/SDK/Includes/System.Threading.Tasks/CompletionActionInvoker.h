#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class CompletionActionInvoker : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "CompletionActionInvoker", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Threading.Tasks.ITaskCompletionAction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_action() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_action");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.ITaskCompletionAction */
				void set_m_action(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_action");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_completingTask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_completingTask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task */
				void set_m_completingTask(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_completingTask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.ExecuteWorkItem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkAborted(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAborted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				
			};
		}
	}
}
