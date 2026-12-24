#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class Monitor

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "Monitor", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter(BNM::IL2CPP::Il2CppObject* obj) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Monitor::Enter");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter_1(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* lockTaken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 2);
				return __bnm__method__(obj, lockTaken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThrowLockTakenException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowLockTakenException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Exit(BNM::IL2CPP::Il2CppObject* obj) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Monitor::Exit");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryEnter(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEnter", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryEnter_1(BNM::IL2CPP::Il2CppObject* obj, int millisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEnter", 2);
				return __bnm__method__(obj, millisecondsTimeout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TryEnter_2(BNM::IL2CPP::Il2CppObject* obj, int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* lockTaken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEnter", 3);
				return __bnm__method__(obj, millisecondsTimeout, lockTaken);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsEntered(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEntered", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Wait(BNM::IL2CPP::Il2CppObject* obj, int millisecondsTimeout, bool exitContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 3);
				return __bnm__method__(obj, millisecondsTimeout, exitContext);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Wait_1(BNM::IL2CPP::Il2CppObject* obj, int millisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 2);
				return __bnm__method__(obj, millisecondsTimeout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Pulse(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pulse", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PulseAll(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PulseAll", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Monitor_test_synchronised(BNM::IL2CPP::Il2CppObject* obj) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Monitor::Monitor_test_synchronised");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Monitor_pulse(BNM::IL2CPP::Il2CppObject* obj) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Monitor::Monitor_pulse");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ObjPulse(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ObjPulse", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Monitor_pulse_all(BNM::IL2CPP::Il2CppObject* obj) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Monitor::Monitor_pulse_all");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ObjPulseAll(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ObjPulseAll", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Monitor_wait(BNM::IL2CPP::Il2CppObject* obj, int ms) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Threading::Monitor::Monitor_wait");
				return (T)__bnm__method__(obj, ms);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ObjWait(bool exitContext, int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ObjWait", 3);
				return __bnm__method__(exitContext, millisecondsTimeout, obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T try_enter_with_atomic_var(BNM::IL2CPP::Il2CppObject* obj, int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* lockTaken) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Monitor::try_enter_with_atomic_var");
				return (T)__bnm__method__(obj, millisecondsTimeout, lockTaken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReliableEnterTimeout(BNM::IL2CPP::Il2CppObject* obj, int timeout, BNM::IL2CPP::Il2CppObject* lockTaken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReliableEnterTimeout", 3);
				return __bnm__method__(obj, timeout, lockTaken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReliableEnter(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* lockTaken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReliableEnter", 2);
				return __bnm__method__(obj, lockTaken);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Monitor_test_owner(BNM::IL2CPP::Il2CppObject* obj) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Monitor::Monitor_test_owner");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsEnteredNative(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEnteredNative", 1);
				return __bnm__method__(obj);
			}
			
		};
	}
}
