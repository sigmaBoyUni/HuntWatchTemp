#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class LazyAsyncResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "LazyAsyncResult", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_HighBit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_HighBit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_HighBit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_HighBit");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_ForceAsyncCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_ForceAsyncCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_ForceAsyncCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_ForceAsyncCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.LazyAsyncResult/ThreadContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T t_ThreadContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("t_ThreadContext");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.LazyAsyncResult/ThreadContext */
			static void set_t_ThreadContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("t_ThreadContext");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AsyncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AsyncObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_AsyncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AsyncObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AsyncState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AsyncState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_AsyncState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AsyncState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AsyncCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AsyncCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			void set_m_AsyncCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AsyncCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Result() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Result");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_Result(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Result");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ErrorCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ErrorCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ErrorCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ErrorCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_IntCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IntCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_IntCompleted(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_IntCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_EndCalled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EndCalled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_EndCalled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EndCalled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UserEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UserEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UserEvent(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UserEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Event() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Event");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_Event(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Event");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.LazyAsyncResult/ThreadContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CurrentThreadContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentThreadContext", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncCallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AsyncCallback(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AsyncCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Threading.WaitHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncWaitHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncWaitHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T LazilyCreateEvent(BNM::IL2CPP::Il2CppObject** waitHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LazilyCreateEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](waitHandle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DebugProtectState(bool protect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugProtectState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](protect);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CompletedSynchronously() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompletedSynchronously", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_InternalPeekCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalPeekCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Result() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Result", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Result(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Result", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EndCalled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndCalled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EndCalled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EndCalled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ErrorCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ErrorCode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ErrorCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProtectedInvokeCallback(BNM::IL2CPP::Il2CppObject* result, BNM::Types::nuint userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProtectedInvokeCallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result, userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeCallback(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeCallback_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Complete(BNM::Types::nuint userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WorkerThreadComplete(BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorkerThreadComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cleanup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalWaitForCompletion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWaitForCompletion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitForCompletion(bool snap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForCompletion", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snap);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalCleanup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCleanup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
