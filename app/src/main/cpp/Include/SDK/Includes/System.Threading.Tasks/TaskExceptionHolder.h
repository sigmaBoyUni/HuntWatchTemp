#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class TaskExceptionHolder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "TaskExceptionHolder", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T s_failFastOnUnobservedException() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_failFastOnUnobservedException");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_s_failFastOnUnobservedException(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_failFastOnUnobservedException");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_task() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_task");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task */
				void set_m_task(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_task");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.LowLevelListWithIList`1<System.Runtime.ExceptionServices.ExceptionDispatchInfo> */
				template <typename T = void* /*GENERICTYPE*/> T m_faultExceptions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_faultExceptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.LowLevelListWithIList`1<System.Runtime.ExceptionServices.ExceptionDispatchInfo> */
				void set_m_faultExceptions(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_faultExceptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_cancellationException() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cancellationException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				void set_m_cancellationException(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_cancellationException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_isHandled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isHandled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_isHandled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isHandled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ShouldFailFastOnUnobservedException() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldFailFastOnUnobservedException", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ContainsFaultList() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainsFaultList", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* exceptionObject, bool representsCancellation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exceptionObject, representsCancellation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCancellationException(BNM::IL2CPP::Il2CppObject* exceptionObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCancellationException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exceptionObject);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddFaultException(BNM::IL2CPP::Il2CppObject* exceptionObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFaultException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exceptionObject);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkAsUnhandled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAsUnhandled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkAsHandled(bool calledFromFinalizer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAsHandled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calledFromFinalizer);
				}
				/* @brief Orig Type: System.AggregateException */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateExceptionObject(bool calledFromFinalizer, BNM::IL2CPP::Il2CppObject* includeThisException) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateExceptionObject", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calledFromFinalizer, includeThisException);
				}
				/* @brief Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<System.Runtime.ExceptionServices.ExceptionDispatchInfo> */
				template <typename T = void* /*GENERICTYPE*/> T GetExceptionDispatchInfos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExceptionDispatchInfos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCancellationExceptionDispatchInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCancellationExceptionDispatchInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
