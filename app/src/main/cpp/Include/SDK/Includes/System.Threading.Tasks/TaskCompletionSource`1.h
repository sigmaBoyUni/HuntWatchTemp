#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class TaskCompletionSource$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "TaskCompletionSource`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T _task() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_task");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task`1<TResult> */
				void set__task(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_task");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T get_Task() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Task", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SpinUntilCompleted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpinUntilCompleted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetException(BNM::IL2CPP::Il2CppObject* exception) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetResult(void* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetResult(void* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetCanceled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetCanceled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetCanceled_1(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetCanceled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
				}
				
			};
		}
	}
}
