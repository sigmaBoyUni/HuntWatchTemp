#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SynchronousAsyncResult : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SynchronousAsyncResult", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _stateObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stateObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__stateObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stateObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _isWrite() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isWrite");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__isWrite(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isWrite");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ManualResetEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _waitHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waitHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ManualResetEvent */
		void set__waitHandle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_waitHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _exceptionInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exceptionInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
		void set__exceptionInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_exceptionInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _endXxxCalled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_endXxxCalled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__endXxxCalled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_endXxxCalled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _bytesRead() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bytesRead");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__bytesRead(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bytesRead");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Threading.WaitHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncWaitHandle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncWaitHandle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_CompletedSynchronously() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompletedSynchronously", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ThrowIfError() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfError", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T EndRead(BNM::IL2CPP::Il2CppObject* asyncResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRead", 1);
			return __bnm__method__(asyncResult);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndWrite(BNM::IL2CPP::Il2CppObject* asyncResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndWrite", 1);
			return __bnm__method__(asyncResult);
		}
		
	};
}
