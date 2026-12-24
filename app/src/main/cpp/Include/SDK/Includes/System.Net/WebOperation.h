#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebOperation : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebOperation", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.HttpWebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Request$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Request$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpWebRequest */
			void set_$Request$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Request$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebConnection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Connection$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Connection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebConnection */
			void set_$Connection$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Connection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ServicePoint$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServicePoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServicePoint */
			void set_$ServicePoint$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ServicePoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.BufferOffsetSize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $WriteBuffer$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WriteBuffer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.BufferOffsetSize */
			void set_$WriteBuffer$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$WriteBuffer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsNtlmChallenge$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsNtlmChallenge$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsNtlmChallenge$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsNtlmChallenge$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.CancellationTokenSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.CancellationTokenSource */
			void set_cts(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebCompletionSource`1<System.Net.WebRequestStream> */
			template <typename T = void* /*GENERICTYPE*/> T requestTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebCompletionSource`1<System.Net.WebRequestStream> */
			void set_requestTask(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("requestTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebCompletionSource`1<System.Net.WebRequestStream> */
			template <typename T = void* /*GENERICTYPE*/> T requestWrittenTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestWrittenTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebCompletionSource`1<System.Net.WebRequestStream> */
			void set_requestWrittenTask(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("requestWrittenTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebCompletionSource`1<System.Net.WebResponseStream> */
			template <typename T = void* /*GENERICTYPE*/> T responseTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("responseTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebCompletionSource`1<System.Net.WebResponseStream> */
			void set_responseTask(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("responseTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebCompletionSource`1<System.ValueTuple`2<System.Boolean,System.Net.WebOperation>> */
			template <typename T = void* /*GENERICTYPE*/> T finishedTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("finishedTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebCompletionSource`1<System.ValueTuple`2<System.Boolean,System.Net.WebOperation>> */
			void set_finishedTask(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("finishedTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebRequestStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T writeStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writeStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebRequestStream */
			void set_writeStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("writeStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebResponseStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T responseStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("responseStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebResponseStream */
			void set_responseStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("responseStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T disposedInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposedInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
			void set_disposedInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("disposedInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T closedInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closedInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
			void set_closedInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("closedInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebOperation */
			template <typename T = System::Net::WebOperation*> T priorityRequest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("priorityRequest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebOperation */
			void set_priorityRequest(System::Net::WebOperation* value) {
				static BNM::Field<System::Net::WebOperation*> __bnm__field__ = StaticClass().GetField("priorityRequest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T requestSent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestSent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_requestSent(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("requestSent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T finished() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("finished");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_finished(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("finished");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.HttpWebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Request() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Request", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebConnection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Connection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Connection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Connection(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Connection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServicePoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServicePoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ServicePoint(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServicePoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.BufferOffsetSize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WriteBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WriteBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsNtlmChallenge() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNtlmChallenge", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ME() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ME", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Aborted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Aborted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Closed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Closed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCanceled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCanceled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetError(BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetError", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.ValueTuple`2<System.Runtime.ExceptionServices.ExceptionDispatchInfo,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T SetDisposed(BNM::IL2CPP::Il2CppObject* field) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDisposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](field);
			}
			/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CheckDisposed(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckDisposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowIfDisposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfDisposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowIfDisposed_1(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfDisposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowIfClosedOrDisposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfClosedOrDisposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowIfClosedOrDisposed_1(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfClosedOrDisposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			/* @brief Orig Type: System.Runtime.ExceptionServices.ExceptionDispatchInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CheckThrowDisposed(bool throwIt, BNM::IL2CPP::Il2CppObject* field) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckThrowDisposed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](throwIt, field);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterRequest(BNM::IL2CPP::Il2CppObject* servicePoint, BNM::IL2CPP::Il2CppObject* connection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterRequest", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](servicePoint, connection);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetPriorityRequest(System::Net::WebOperation* operation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPriorityRequest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T GetRequestStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebRequestStream> */
			template <typename T = void* /*GENERICTYPE*/> T GetRequestStreamInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestStreamInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitUntilRequestWritten() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitUntilRequestWritten", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebRequestStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WriteStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WriteStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebResponseStream> */
			template <typename T = void* /*GENERICTYPE*/> T GetResponseStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponseStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebCompletionSource`1<System.ValueTuple`2<System.Boolean,System.Net.WebOperation>> */
			template <typename T = void* /*GENERICTYPE*/> T get_Finished() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Finished", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Run() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompleteRequestWritten(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteRequestWritten", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finish(bool ok, BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finish", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ok, error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterRequestb__48_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RegisterRequest>b__48_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
