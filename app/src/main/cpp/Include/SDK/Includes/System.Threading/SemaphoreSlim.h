#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class SemaphoreSlim : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "SemaphoreSlim", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_currentCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_currentCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_currentCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_maxCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_maxCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_waitCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_waitCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_waitCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_waitCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_lockObj() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lockObj");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_lockObj(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_lockObj");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ManualResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_waitHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_waitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ManualResetEvent */
			void set_m_waitHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_waitHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SemaphoreSlim/TaskNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_asyncHead() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_asyncHead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SemaphoreSlim/TaskNode */
			void set_m_asyncHead(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_asyncHead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SemaphoreSlim/TaskNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_asyncTail() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_asyncTail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SemaphoreSlim/TaskNode */
			void set_m_asyncTail(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_asyncTail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T s_trueTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_trueTask");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
			static void set_s_trueTask(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_trueTask");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T s_falseTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_falseTask");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
			static void set_s_falseTask(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_falseTask");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NO_MAXIMUM() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NO_MAXIMUM");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NO_MAXIMUM(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NO_MAXIMUM");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T s_cancellationTokenCanceledEventHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cancellationTokenCanceledEventHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Object> */
			static void set_s_cancellationTokenCanceledEventHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_cancellationTokenCanceledEventHandler");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Wait() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Wait_1(int millisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Wait_2(int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wait", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout, cancellationToken);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WaitUntilCountOrTimeout(int millisecondsTimeout, BNM::Types::uint startTime, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitUntilCountOrTimeout", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout, startTime, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T WaitAsync_1(int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](millisecondsTimeout, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.SemaphoreSlim/TaskNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateAndAddAsyncWaiter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAndAddAsyncWaiter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RemoveAsyncWaiter(BNM::IL2CPP::Il2CppObject* task) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAsyncWaiter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](task);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T WaitUntilCountOrTimeoutAsync(BNM::IL2CPP::Il2CppObject* asyncWaiter, int millisecondsTimeout, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitUntilCountOrTimeoutAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncWaiter, millisecondsTimeout, cancellationToken);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Release() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Release_1(int releaseCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](releaseCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueWaiterTask(BNM::IL2CPP::Il2CppObject* waiterTask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueWaiterTask", 1);
				return __bnm__method__(waiterTask);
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
			template <typename T = void> static T CancellationTokenCanceledEventHandler(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancellationTokenCanceledEventHandler", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckDispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckDispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetResourceString(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResourceString", 1);
				return __bnm__method__(str);
			}
			
		};
	}
}
