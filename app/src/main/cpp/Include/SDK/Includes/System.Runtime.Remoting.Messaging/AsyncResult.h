#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class AsyncResult : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "AsyncResult", BNM::Image("mscorlib.dll"));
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
					/* @brief Orig Type: System.Threading.WaitHandle */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T handle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Threading.WaitHandle */
					void set_handle(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T async_delegate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("async_delegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					void set_async_delegate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("async_delegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.IntPtr */
					template <typename T = BNM::Types::nuint> T data() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.IntPtr */
					void set_data(BNM::Types::nuint value) {
						static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T object_data() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("object_data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					void set_object_data(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("object_data");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T sync_completed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sync_completed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_sync_completed(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("sync_completed");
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T endinvoke_called() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endinvoke_called");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_endinvoke_called(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("endinvoke_called");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T async_callback() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("async_callback");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					void set_async_callback(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("async_callback");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Threading.ExecutionContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T current() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Threading.ExecutionContext */
					void set_current(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("current");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Threading.ExecutionContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T original() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("original");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Threading.ExecutionContext */
					void set_original(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("original");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int64 */
					template <typename T = int64_t> T add_time() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("add_time");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int64 */
					void set_add_time(int64_t value) {
						static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("add_time");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.MonoMethodMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T call_message() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("call_message");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.MonoMethodMessage */
					void set_call_message(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("call_message");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageCtrl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T message_ctrl() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("message_ctrl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageCtrl */
					void set_message_ctrl(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("message_ctrl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T reply_message() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reply_message");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					void set_reply_message(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reply_message");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Threading.WaitCallback */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T orig_cb() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("orig_cb");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Threading.WaitCallback */
					void set_orig_cb(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("orig_cb");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsCompleted() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompleted", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_EndInvokeCalled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndInvokeCalled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_EndInvokeCalled(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EndInvokeCalled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncDelegate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncDelegate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NextSink() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NextSink", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageCtrl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AsyncProcessMessage(BNM::IL2CPP::Il2CppObject* msg, BNM::IL2CPP::Il2CppObject* replySink) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncProcessMessage", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, replySink);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetReplyMessage() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReplyMessage", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetMessageCtrl(BNM::IL2CPP::Il2CppObject* mc) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMessageCtrl", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mc);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetCompletedSynchronously(bool completed) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCompletedSynchronously", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](completed);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T EndInvoke() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SyncProcessMessage(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncProcessMessage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.MonoMethodMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CallMessage() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CallMessage", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_CallMessage(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CallMessage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.ExecuteWorkItem", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T System_Threading_IThreadPoolWorkItem_MarkAborted(BNM::IL2CPP::Il2CppObject* tae) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Threading.IThreadPoolWorkItem.MarkAborted", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tae);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke() {
						static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Runtime.Remoting.Messaging::AsyncResult::Invoke");
						return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
					}
					
				};
			}
		}
	}
}
