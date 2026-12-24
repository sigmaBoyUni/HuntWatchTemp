#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class RendezvousAwaitable$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "RendezvousAwaitable`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_completionSentinel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_completionSentinel");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				static void set_s_completionSentinel(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_completionSentinel");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _continuation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_continuation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set__continuation(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_continuation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _error() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_error");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				void set__error(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_error");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TResult */
				template <typename T = void*> T _result() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_result");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TResult */
				void set__result(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_result");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $RunContinuationsAsynchronously$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RunContinuationsAsynchronously$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$RunContinuationsAsynchronously$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$RunContinuationsAsynchronously$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RunContinuationsAsynchronously() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RunContinuationsAsynchronously", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RunContinuationsAsynchronously(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RunContinuationsAsynchronously", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Threading.Tasks.RendezvousAwaitable`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T GetAwaiter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAwaiter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCompleted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompleted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: TResult */
				template <typename T = void*> T GetResult() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResult", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetResult(void* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetResult", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NotifyAwaiter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyAwaiter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnCompleted(BNM::IL2CPP::Il2CppObject* continuation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCompleted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnsafeOnCompleted(BNM::IL2CPP::Il2CppObject* continuation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeOnCompleted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuation);
				}
				
			};
		}
	}
}
