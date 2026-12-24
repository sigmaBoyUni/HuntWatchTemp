#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IOAsyncResult : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IOAsyncResult", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.AsyncCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T async_callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("async_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.AsyncCallback */
		void set_async_callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("async_callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T async_state() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("async_state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_async_state(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("async_state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ManualResetEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T wait_handle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wait_handle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ManualResetEvent */
		void set_wait_handle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wait_handle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T completed_synchronously() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("completed_synchronously");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_completed_synchronously(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("completed_synchronously");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T completed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("completed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_completed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("completed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* async_callback, BNM::IL2CPP::Il2CppObject* async_state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](async_callback, async_state);
		}
		/* @brief Orig Type: System.AsyncCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncCallback() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncCallback", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Threading.WaitHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncWaitHandle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncWaitHandle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_CompletedSynchronously() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompletedSynchronously", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_CompletedSynchronously(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CompletedSynchronously", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsCompleted(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsCompleted", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CompleteDisposed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteDisposed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
