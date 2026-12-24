#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class Task$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "Task`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: TResult */
				template <typename T = void*> T m_result() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_result");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TResult */
				void set_m_result(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_result");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskFactory`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T s_defaultFactory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultFactory");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.TaskFactory`1<TResult> */
				static void set_s_defaultFactory(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_defaultFactory");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T StartNew(BNM::IL2CPP::Il2CppObject* parent, void* /*GENERICTYPE*/ function, BNM::IL2CPP::Il2CppObject* cancellationToken, int creationOptions, int internalOptions, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartNew", 6);
					return __bnm__method__(parent, function, cancellationToken, creationOptions, internalOptions, scheduler);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T StartNew_1(BNM::IL2CPP::Il2CppObject* parent, void* /*GENERICTYPE*/ function, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* cancellationToken, int creationOptions, int internalOptions, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartNew", 7);
					return __bnm__method__(parent, function, state, cancellationToken, creationOptions, internalOptions, scheduler);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetResult(void* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DangerousSetResult(void* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DangerousSetResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				/* @brief Orig Type: TResult */
				template <typename T = void*> T get_Result() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Result", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TResult */
				template <typename T = void*> T get_ResultOnSuccess() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResultOnSuccess", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TResult */
				template <typename T = void*> T GetResultCore(bool waitCompletionNotification) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResultCore", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](waitCompletionNotification);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskFactory`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T get_Factory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Factory", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InnerInvoke() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InnerInvoke", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.CompilerServices.TaskAwaiter`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T GetAwaiter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAwaiter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.CompilerServices.ConfiguredTaskAwaitable`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T ConfigureAwait(bool continueOnCapturedContext) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureAwait", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continueOnCapturedContext);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ContinueWith(void* /*GENERICTYPE*/ continuationAction, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWith", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationAction, scheduler);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ContinueWith_1(void* /*GENERICTYPE*/ continuationAction, BNM::IL2CPP::Il2CppObject* scheduler, BNM::IL2CPP::Il2CppObject* cancellationToken, int continuationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWith", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationAction, scheduler, cancellationToken, continuationOptions);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TNewResult> */
				template <typename T = void* /*GENERICTYPE*/> T ContinueWith_2(void* /*GENERICTYPE*/ continuationFunction, int continuationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWith", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationFunction, continuationOptions);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TNewResult> */
				template <typename T = void* /*GENERICTYPE*/> T ContinueWith_3(void* /*GENERICTYPE*/ continuationFunction, BNM::IL2CPP::Il2CppObject* scheduler, BNM::IL2CPP::Il2CppObject* cancellationToken, int continuationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueWith", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuationFunction, scheduler, cancellationToken, continuationOptions);
				}
				
			};
		}
	}
}
