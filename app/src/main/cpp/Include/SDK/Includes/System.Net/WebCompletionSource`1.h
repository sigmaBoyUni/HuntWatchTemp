#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebCompletionSource$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebCompletionSource`1", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Threading.Tasks.TaskCompletionSource`1<System.Net.WebCompletionSource`1/Result<T>> */
			template <typename T = void* /*GENERICTYPE*/> T completion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("completion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Tasks.TaskCompletionSource`1<System.Net.WebCompletionSource`1/Result<T>> */
			void set_completion(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("completion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebCompletionSource`1/Result<T> */
			template <typename T = void* /*GENERICTYPE*/> T currentResult() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebCompletionSource`1/Result<T> */
			void set_currentResult(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("currentResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.WebCompletionSource`1/Result<T> */
			template <typename T = void* /*GENERICTYPE*/> T get_CurrentResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebCompletionSource`1/Status<T> */
			template <typename T = void* /*GENERICTYPE*/> T get_CurrentStatus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentStatus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Task() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Task", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySetCompleted(void* argument) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](argument);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySetCompleted_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySetCanceled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetCanceled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySetCanceled_1(BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetCanceled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySetException(BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowOnError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOnError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T WaitForCompletion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForCompletion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
