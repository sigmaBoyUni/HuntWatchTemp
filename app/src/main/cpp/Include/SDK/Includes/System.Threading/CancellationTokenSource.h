#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class CancellationTokenSource : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "CancellationTokenSource", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Threading.CancellationTokenSource */
			template <typename T = System::Threading::CancellationTokenSource*> static T s_canceledSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_canceledSource");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.CancellationTokenSource */
			static void set_s_canceledSource(System::Threading::CancellationTokenSource* value) {
				static BNM::Field<System::Threading::CancellationTokenSource*> __bnm__field__ = StaticClass().GetField("s_canceledSource");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.CancellationTokenSource */
			template <typename T = System::Threading::CancellationTokenSource*> static T s_neverCanceledSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_neverCanceledSource");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.CancellationTokenSource */
			static void set_s_neverCanceledSource(System::Threading::CancellationTokenSource* value) {
				static BNM::Field<System::Threading::CancellationTokenSource*> __bnm__field__ = StaticClass().GetField("s_neverCanceledSource");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_nLists() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_nLists");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_nLists(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_nLists");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ManualResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _kernelEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_kernelEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ManualResetEvent */
			void set__kernelEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_kernelEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SparselyPopulatedArray`1<System.Threading.CancellationCallbackInfo>[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _registeredCallbacksLists() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_registeredCallbacksLists");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SparselyPopulatedArray`1<System.Threading.CancellationCallbackInfo>[] */
			void set__registeredCallbacksLists(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_registeredCallbacksLists");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CannotBeCanceled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CannotBeCanceled");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CannotBeCanceled(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CannotBeCanceled");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NotCanceledState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotCanceledState");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NotCanceledState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NotCanceledState");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NotifyingState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotifyingState");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NotifyingState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NotifyingState");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NotifyingCompleteState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotifyingCompleteState");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NotifyingCompleteState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NotifyingCompleteState");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _threadIDExecutingCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_threadIDExecutingCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__threadIDExecutingCallbacks(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_threadIDExecutingCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _disposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__disposed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.CancellationCallbackInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _executingCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_executingCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.CancellationCallbackInfo */
			void set__executingCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_executingCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.Timer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _timer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Timer */
			void set__timer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.TimerCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_timerCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_timerCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.TimerCallback */
			static void set_s_timerCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_timerCallback");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsCancellationRequested() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCancellationRequested", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsCancellationCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCancellationCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDisposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDisposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ThreadIDExecutingCallbacks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThreadIDExecutingCallbacks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ThreadIDExecutingCallbacks(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ThreadIDExecutingCallbacks", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Threading.CancellationToken */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Token() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Token", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.CancellationCallbackInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ExecutingCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExecutingCallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeWithTimer(int millisecondsDelay) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeWithTimer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsDelay);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cancel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cancel_1(bool throwOnFirstException) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](throwOnFirstException);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelAfter(int millisecondsDelay) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAfter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsDelay);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T TimerCallbackLogic(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimerCallbackLogic", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowIfDisposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfDisposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThrowObjectDisposedException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowObjectDisposedException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Threading.CancellationTokenRegistration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalRegister(void* /*GENERICTYPE*/ callback, BNM::IL2CPP::Il2CppObject* stateForCallback, BNM::IL2CPP::Il2CppObject* targetSyncContext, BNM::IL2CPP::Il2CppObject* executionContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalRegister", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, stateForCallback, targetSyncContext, executionContext);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyCancellation(bool throwOnFirstException) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyCancellation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](throwOnFirstException);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteCallbackHandlers(bool throwOnFirstException) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteCallbackHandlers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](throwOnFirstException);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancellationCallbackCoreWork_OnSyncContext(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancellationCallbackCoreWork_OnSyncContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancellationCallbackCoreWork(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancellationCallbackCoreWork", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Threading.CancellationTokenSource */
			template <typename T = System::Threading::CancellationTokenSource*> static T CreateLinkedTokenSource(BNM::IL2CPP::Il2CppObject* token1, BNM::IL2CPP::Il2CppObject* token2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLinkedTokenSource", 2);
				return __bnm__method__(token1, token2);
			}
			/* @brief Orig Type: System.Threading.CancellationTokenSource */
			template <typename T = System::Threading::CancellationTokenSource*> static T CreateLinkedTokenSource_1(BNM::IL2CPP::Il2CppObject* token) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLinkedTokenSource", 1);
				return __bnm__method__(token);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WaitForCallbackToComplete(BNM::IL2CPP::Il2CppObject* callbackInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForCallbackToComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callbackInfo);
			}
			
		};
	}
}
