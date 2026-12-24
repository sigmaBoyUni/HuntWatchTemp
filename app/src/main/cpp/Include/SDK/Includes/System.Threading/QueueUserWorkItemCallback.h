#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class QueueUserWorkItemCallback : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "QueueUserWorkItemCallback", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Threading.WaitCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T callback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.WaitCallback */
			void set_callback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T context() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext */
			void set_context(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_state(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ContextCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ccb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ccb");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ContextCallback */
			static void set_ccb(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ccb");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.ExecuteWorkItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Threading_IThreadPoolWorkItem_MarkAborted(BNM::IL2CPP::Il2CppObject* tae) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.MarkAborted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tae);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WaitCallback_Context(BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitCallback_Context", 1);
				return __bnm__method__(state);
			}
			
		};
	}
}
