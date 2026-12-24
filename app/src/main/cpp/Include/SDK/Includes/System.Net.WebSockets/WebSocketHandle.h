#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace WebSockets {
			class WebSocketHandle : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.WebSockets", "WebSocketHandle", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Text.StringBuilder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T t_cachedStringBuilder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("t_cachedStringBuilder");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.StringBuilder */
				static void set_t_cachedStringBuilder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("t_cachedStringBuilder");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_defaultHttpEncoding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultHttpEncoding");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				static void set_s_defaultHttpEncoding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_defaultHttpEncoding");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.CancellationTokenSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _abortSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_abortSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.CancellationTokenSource */
				void set__abortSource(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_abortSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocketState */
				template <typename T = int> T _state() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.WebSocketState */
				void set__state(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _webSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_webSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.WebSocket */
				void set__webSocket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_webSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.WebSockets.WebSocketHandle */
				template <typename T = System::Net::WebSockets::WebSocketHandle*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsValid(System::Net::WebSockets::WebSocketHandle* handle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 1);
					return __bnm__method__(handle);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_CloseStatusDescription() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CloseStatusDescription", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocketState */
				template <typename T = int> T get_State() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_State", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CheckPlatformSupport() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckPlatformSupport", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Abort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendAsync(void* /*GENERICTYPE*/ buffer, int messageType, bool endOfMessage, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, messageType, endOfMessage, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebSockets.WebSocketReceiveResult> */
				template <typename T = void* /*GENERICTYPE*/> T ReceiveAsync(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveAsync", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CloseOutputAsync(int closeStatus, BNM::Structures::Mono::String* statusDescription, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseOutputAsync", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](closeStatus, statusDescription, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ConnectAsyncCore(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject* cancellationToken, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectAsyncCore", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, cancellationToken, options);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.Sockets.Socket> */
				template <typename T = void* /*GENERICTYPE*/> T ConnectSocketAsync(BNM::Structures::Mono::String* host, int port, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectSocketAsync", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port, cancellationToken);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T BuildRequestHeader(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject* options, BNM::Structures::Mono::String* secKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildRequestHeader", 3);
					return __bnm__method__(uri, options, secKey);
				}
				/* @brief Orig Type: System.Collections.Generic.KeyValuePair`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateSecKeyAndSecWebSocketAccept() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSecKeyAndSecWebSocketAccept", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T ParseAndValidateConnectResponseAsync(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* options, BNM::Structures::Mono::String* expectedSecWebSocketAccept, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseAndValidateConnectResponseAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, options, expectedSecWebSocketAccept, cancellationToken);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ValidateAndTrackHeader(BNM::Structures::Mono::String* targetHeaderName, BNM::Structures::Mono::String* targetHeaderValue, BNM::Structures::Mono::String* foundHeaderName, BNM::Structures::Mono::String* foundHeaderValue, BNM::IL2CPP::Il2CppObject* foundHeader) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateAndTrackHeader", 5);
					return __bnm__method__(targetHeaderName, targetHeaderValue, foundHeaderName, foundHeaderValue, foundHeader);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T ReadResponseHeaderLineAsync(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadResponseHeaderLineAsync", 2);
					return __bnm__method__(stream, cancellationToken);
				}
				
			};
		}
	}
}
