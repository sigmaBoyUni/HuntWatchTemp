#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CommandStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CommandStream", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_writeCallbackDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_writeCallbackDelegate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			static void set_s_writeCallbackDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_writeCallbackDelegate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_readCallbackDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_readCallbackDelegate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			static void set_s_readCallbackDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_readCallbackDelegate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _recoverableFailure() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_recoverableFailure");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__recoverableFailure(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_recoverableFailure");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _request() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebRequest */
			void set__request(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isAsync() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isAsync");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isAsync(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isAsync");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _aborted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_aborted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__aborted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_aborted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CommandStream/PipelineEntry[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _commands() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_commands");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CommandStream/PipelineEntry[] */
			void set__commands(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_commands");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _doRead() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doRead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__doRead(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doRead");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _doSend() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doSend");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__doSend(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doSend");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ResponseDescription */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _currentResponseDescription() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentResponseDescription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ResponseDescription */
			void set__currentResponseDescription(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_currentResponseDescription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _abortReason() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_abortReason");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__abortReason(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_abortReason");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T WaitingForPipeline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WaitingForPipeline");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_WaitingForPipeline(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WaitingForPipeline");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompletedPipeline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CompletedPipeline");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CompletedPipeline(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CompletedPipeline");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__buffer(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			void set__encoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Decoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _decoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_decoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Decoder */
			void set__decoder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_decoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeRequestCallback(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeRequestCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_RecoverableFailure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecoverableFailure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkAsRecoverableFailure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAsRecoverableFailure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SubmitRequest(BNM::IL2CPP::Il2CppObject* request, bool isAsync, bool readInitalResponseOnConnect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitRequest", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, isAsync, readInitalResponseOnConnect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.CommandStream/PipelineEntry[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T BuildCommandsList(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildCommandsList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateException(BNM::Structures::Mono::String* message, int status, BNM::IL2CPP::Il2CppObject* innerException) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateException", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message, status, innerException);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateException_1(int code, BNM::Structures::Mono::String* statusDescription, BNM::IL2CPP::Il2CppObject* innerException) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateException", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, statusDescription, innerException);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitCommandPipeline(BNM::IL2CPP::Il2CppObject* request, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* commands, bool isAsync) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitCommandPipeline", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, commands, isAsync);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckContinuePipeline() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckContinuePipeline", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ContinueCommandPipeline() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueCommandPipeline", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PostSendCommandProcessing(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostSendCommandProcessing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PostReadCommandProcessing(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostReadCommandProcessing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			/* @brief Orig Type: System.Net.CommandStream/PipelineInstruction */
			template <typename T = int> T PipelineCallback(BNM::IL2CPP::Il2CppObject* entry, BNM::IL2CPP::Il2CppObject* response, bool timeout, BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PipelineCallback", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry, response, timeout, stream);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadCallback(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCallback", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteCallback(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCallback", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Encoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Encoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Encoding(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Encoding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckValid(BNM::IL2CPP::Il2CppObject* response, BNM::IL2CPP::Il2CppObject* validThrough, BNM::IL2CPP::Il2CppObject* completeLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckValid", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, validThrough, completeLength);
			}
			/* @brief Orig Type: System.Net.ResponseDescription */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReceiveCommandResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveCommandResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReceiveCommandResponseCallback(BNM::IL2CPP::Il2CppObject* state, int bytesRead) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveCommandResponseCallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, bytesRead);
			}
			
		};
	}
}
