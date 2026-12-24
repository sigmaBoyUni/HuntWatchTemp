#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class AwaitTaskContinuation : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "AwaitTaskContinuation", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Threading.ExecutionContext */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_capturedContext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_capturedContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.ExecutionContext */
				void set_m_capturedContext(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_capturedContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_action() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_action");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_m_action(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_action");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.ContextCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_invokeActionCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_invokeActionCallback");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.ContextCallback */
				static void set_s_invokeActionCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_invokeActionCallback");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateTask(void* /*GENERICTYPE*/ action, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTask", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, state, scheduler);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Run(BNM::IL2CPP::Il2CppObject* ignored, bool canInlineContinuationTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignored, canInlineContinuationTask);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_IsValidLocationForInlining() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValidLocationForInlining", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.ExecuteWorkItem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InvokeAction(BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeAction", 1);
					return __bnm__method__(state);
				}
				/* @brief Orig Type: System.Threading.ContextCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInvokeActionCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvokeActionCallback", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RunCallback(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* currentTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunCallback", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state, currentTask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RunOrScheduleAction(BNM::IL2CPP::Il2CppObject* action, bool allowInlining, BNM::IL2CPP::Il2CppObject* currentTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunOrScheduleAction", 3);
					return __bnm__method__(action, allowInlining, currentTask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UnsafeScheduleAction(BNM::IL2CPP::Il2CppObject* action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeScheduleAction", 1);
					return __bnm__method__(action);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ThrowAsyncIfNecessary(BNM::IL2CPP::Il2CppObject* exc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowAsyncIfNecessary", 1);
					return __bnm__method__(exc);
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
