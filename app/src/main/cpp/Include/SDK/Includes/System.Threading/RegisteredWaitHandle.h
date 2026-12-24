#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class RegisteredWaitHandle : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "RegisteredWaitHandle", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Threading.WaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _waitObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waitObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.WaitHandle */
			void set__waitObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_waitObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.WaitOrTimerCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _callback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.WaitOrTimerCallback */
			void set__callback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__state(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.WaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _finalEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_finalEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.WaitHandle */
			void set__finalEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_finalEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ManualResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _cancelEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cancelEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ManualResetEvent */
			void set__cancelEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cancelEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.TimeSpan */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _timeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.TimeSpan */
			void set__timeout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _callsInProcess() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callsInProcess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__callsInProcess(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_callsInProcess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _executeOnlyOnce() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_executeOnlyOnce");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__executeOnlyOnce(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_executeOnlyOnce");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _unregistered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unregistered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__unregistered(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_unregistered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Wait(BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoCallBack(BNM::IL2CPP::Il2CppObject* timedOut) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoCallBack", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timedOut);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Unregister(BNM::IL2CPP::Il2CppObject* waitObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](waitObject);
			}
			
		};
	}
}
