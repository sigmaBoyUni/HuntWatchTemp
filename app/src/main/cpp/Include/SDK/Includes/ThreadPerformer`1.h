#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ThreadPerformer$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ThreadPerformer`1", BNM::Image("Meta.WitAi.Lib.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsRunning$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsRunning$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsRunning$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsRunning$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.Thread */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _thread() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thread");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Thread */
		void set__thread(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_thread");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`1<T> */
		template <typename T = void* /*GENERICTYPE*/> T _worker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_worker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<T> */
		void set__worker(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_worker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<T,System.String> */
		template <typename T = void* /*GENERICTYPE*/> T _complete() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_complete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<T,System.String> */
		void set__complete(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_complete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _timeout() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__timeout(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_timeout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T _result() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_result");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T */
		void set__result(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_result");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _error() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_error");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__error(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_error");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Meta.WitAi.CoroutineUtility/CoroutinePerformer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _coroutine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_coroutine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Meta.WitAi.CoroutineUtility/CoroutinePerformer */
		void set__coroutine(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_coroutine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsRunning() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRunning", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsRunning(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsRunning", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Work() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Work", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitForCompletion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForCompletion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsTimedOut(BNM::IL2CPP::Il2CppObject* start) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTimedOut", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Quit() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Quit", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
