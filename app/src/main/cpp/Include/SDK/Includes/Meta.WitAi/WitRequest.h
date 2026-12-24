#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class WitRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "WitRequest", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Configuration$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Configuration$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
			void set_$Configuration$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Configuration$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $TimeoutMs$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TimeoutMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$TimeoutMs$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TimeoutMs$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Data.AudioEncoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $AudioEncoding$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AudioEncoding$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Data.AudioEncoding */
			void set_$AudioEncoding$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AudioEncoding$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Path$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Path$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Path$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Path$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Command$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Command$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Command$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Command$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsPost$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsPost$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsPost$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsPost$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T postData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("postData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_postData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("postData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T postContentType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("postContentType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_postContentType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("postContentType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T forcedHttpMethodType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forcedHttpMethodType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_forcedHttpMethodType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("forcedHttpMethodType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasResponseStarted$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasResponseStarted$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasResponseStarted$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasResponseStarted$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsInputStreamReady$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsInputStreamReady$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsInputStreamReady$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsInputStreamReady$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.AudioDurationTracker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T audioDurationTracker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioDurationTracker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.AudioDurationTracker */
			void set_audioDurationTracker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioDurationTracker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpWebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _request() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpWebRequest */
			void set__request(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _writeStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_writeStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set__writeStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_writeStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _streamLock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_streamLock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__streamLock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_streamLock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _bytesWritten() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bytesWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__bytesWritten(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bytesWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _stackTrace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stackTrace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__stackTrace(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_stackTrace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _requestStartTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set__requestStartTime(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_requestStartTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Concurrent.ConcurrentQueue`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T _writeBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_writeBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Concurrent.ConcurrentQueue`1<System.Byte[]> */
			void set__writeBuffer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_writeBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $StatusDescription$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StatusDescription$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$StatusDescription$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$StatusDescription$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _lastResponseData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastResponseData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Json.WitResponseNode */
			void set__lastResponseData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lastResponseData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.WitRequest/OnProvideCustomHeadersEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T onProvideCustomHeaders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onProvideCustomHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.WitRequest/OnProvideCustomHeadersEvent */
			void set_onProvideCustomHeaders(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onProvideCustomHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Meta.WitAi.WitRequest> */
			template <typename T = void* /*GENERICTYPE*/> T onInputStreamReady() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onInputStreamReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Meta.WitAi.WitRequest> */
			void set_onInputStreamReady(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onInputStreamReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T onRawResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onRawResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.String> */
			void set_onRawResponse(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onRawResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.WitRequest/OnCustomizeUriEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T onCustomizeUri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onCustomizeUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.WitRequest/OnCustomizeUriEvent */
			void set_onCustomizeUri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onCustomizeUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.WitRequest/PreSendRequestDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T onPreSendRequest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPreSendRequest");
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.WitRequest/PreSendRequestDelegate */
			static void set_onPreSendRequest(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onPreSendRequest");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T onPartialTranscription() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPartialTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.String> */
			void set_onPartialTranscription(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onPartialTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T onFullTranscription() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onFullTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.String> */
			void set_onFullTranscription(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onFullTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Meta.WitAi.WitRequest> */
			template <typename T = void* /*GENERICTYPE*/> T onPartialResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPartialResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Meta.WitAi.WitRequest> */
			void set_onPartialResponse(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onPartialResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Meta.WitAi.WitRequest> */
			template <typename T = void* /*GENERICTYPE*/> T onResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Meta.WitAi.WitRequest> */
			void set_onResponse(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _initialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__initialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_initialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Configuration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Configuration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Configuration(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Configuration", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_TimeoutMs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeoutMs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TimeoutMs(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TimeoutMs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Meta.WitAi.Data.AudioEncoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioEncoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AudioEncoding(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioEncoding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Meta.WitAi.Data.AudioEncoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioEncoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_audioEncoding(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_audioEncoding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Path() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Path", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Path(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Path", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Command() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Command", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Command(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Command", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPost() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPost", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsPost(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPost", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequestOptions/QueryParam[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_queryParams() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_queryParams", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsRequestStreamActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRequestStreamActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasResponseStarted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasResponseStarted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasResponseStarted(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasResponseStarted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInputStreamReady() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInputStreamReady", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsInputStreamReady(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsInputStreamReady", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_StatusDescription() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StatusDescription", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_StatusDescription(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StatusDescription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onProvideCustomHeaders(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onProvideCustomHeaders", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onProvideCustomHeaders(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onProvideCustomHeaders", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onInputStreamReady(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onInputStreamReady", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onInputStreamReady(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onInputStreamReady", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onPartialTranscription(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onPartialTranscription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onPartialTranscription(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onPartialTranscription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onFullTranscription(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onFullTranscription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onFullTranscription(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onFullTranscription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onPartialResponse(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onPartialResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onPartialResponse(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onPartialResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onResponse(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onResponse(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetState(int newState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleAudioActivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAudioActivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleAudioDeactivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAudioDeactivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSendError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSendError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T GetHeaders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeaders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartThreadedRequest(BNM::IL2CPP::Il2CppObject* uri, void* /*GENERICTYPE*/ headers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartThreadedRequest", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, headers);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleTimeoutMsTimer(BNM::IL2CPP::Il2CppObject* state, bool timeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTimeoutMsTimer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, timeout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleWriteStream(BNM::IL2CPP::Il2CppObject* ar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleWriteStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ar);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleResponse(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckStatus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckStatus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadToDelimiter(BNM::IL2CPP::Il2CppObject* reader, BNM::Structures::Mono::String* delimiter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToDelimiter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader, delimiter);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessStringResponses(BNM::Structures::Mono::String* stringResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessStringResponses", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stringResponse);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessStringResponse(BNM::Structures::Mono::String* stringResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessStringResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stringResponse);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTranscriptionChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTranscriptionChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPartialResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPartialResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFullResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFullResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T WaitingForPost() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitingForPost", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseRequestStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseRequestStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseActiveStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseActiveStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleCancel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleCancel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleTimeoutMsTimerb__92_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<HandleTimeoutMsTimer>b__92_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleWriteStreamb__93_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<HandleWriteStream>b__93_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleWriteStreamb__93_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<HandleWriteStream>b__93_1", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleWriteStreamb__93_2() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<HandleWriteStream>b__93_2", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Writeb__94_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Write>b__94_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleResponseb__95_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<HandleResponse>b__95_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
