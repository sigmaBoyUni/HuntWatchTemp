#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace WebSockets {
			class ManagedWebSocket : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.WebSockets", "ManagedWebSocket", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_random() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_random");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				static void set_s_random(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_random");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.UTF8Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_textEncoding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_textEncoding");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.UTF8Encoding */
				static void set_s_textEncoding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_textEncoding");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocketState[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_validSendStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_validSendStates");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.WebSocketState[] */
				static void set_s_validSendStates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_validSendStates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocketState[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_validReceiveStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_validReceiveStates");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.WebSocketState[] */
				static void set_s_validReceiveStates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_validReceiveStates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocketState[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_validCloseOutputStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_validCloseOutputStates");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.WebSocketState[] */
				static void set_s_validCloseOutputStates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_validCloseOutputStates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocketState[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_validCloseStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_validCloseStates");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.WebSocketState[] */
				static void set_s_validCloseStates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_validCloseStates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebSockets.WebSocketReceiveResult> */
				template <typename T = void* /*GENERICTYPE*/> static T s_cachedCloseTask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cachedCloseTask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task`1<System.Net.WebSockets.WebSocketReceiveResult> */
				static void set_s_cachedCloseTask(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_cachedCloseTask");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _stream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__stream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isServer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isServer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isServer(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isServer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _subprotocol() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_subprotocol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__subprotocol(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_subprotocol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Timer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _keepAliveTimer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keepAliveTimer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Timer */
				void set__keepAliveTimer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_keepAliveTimer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
				/* @brief Orig Type: System.Memory`1<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> T _receiveBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_receiveBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Memory`1<System.Byte> */
				void set__receiveBuffer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_receiveBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.ManagedWebSocket/Utf8MessageState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _utf8TextState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_utf8TextState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.ManagedWebSocket/Utf8MessageState */
				void set__utf8TextState(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_utf8TextState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.SemaphoreSlim */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _sendFrameAsyncLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sendFrameAsyncLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.SemaphoreSlim */
				void set__sendFrameAsyncLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sendFrameAsyncLock");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _sentCloseFrame() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sentCloseFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__sentCloseFrame(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_sentCloseFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _receivedCloseFrame() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_receivedCloseFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__receivedCloseFrame(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_receivedCloseFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Net.WebSockets.WebSocketCloseStatus> */
				template <typename T = void* /*GENERICTYPE*/> T _closeStatus() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_closeStatus");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Net.WebSockets.WebSocketCloseStatus> */
				void set__closeStatus(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_closeStatus");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _closeStatusDescription() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_closeStatusDescription");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__closeStatusDescription(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_closeStatusDescription");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.ManagedWebSocket/MessageHeader */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lastReceiveHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastReceiveHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.ManagedWebSocket/MessageHeader */
				void set__lastReceiveHeader(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lastReceiveHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _receiveBufferOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_receiveBufferOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__receiveBufferOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_receiveBufferOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _receiveBufferCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_receiveBufferCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__receiveBufferCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_receiveBufferCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _receivedMaskOffsetOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_receivedMaskOffsetOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__receivedMaskOffsetOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_receivedMaskOffsetOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _sendBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sendBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__sendBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_sendBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _lastSendWasFragment() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastSendWasFragment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__lastSendWasFragment(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_lastSendWasFragment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lastReceiveAsync() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastReceiveAsync");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task */
				void set__lastReceiveAsync(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lastReceiveAsync");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.WebSockets.ManagedWebSocket */
				template <typename T = System::Net::WebSockets::ManagedWebSocket*> static T CreateFromConnectedStream(BNM::IL2CPP::Il2CppObject* stream, bool isServer, BNM::Structures::Mono::String* subprotocol, BNM::IL2CPP::Il2CppObject* keepAliveInterval) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromConnectedStream", 4);
					return __bnm__method__(stream, isServer, subprotocol, keepAliveInterval);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StateUpdateLock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StateUpdateLock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReceiveAsyncLock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReceiveAsyncLock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DisposeCore() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeCore", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendAsync(void* /*GENERICTYPE*/ buffer, int messageType, bool endOfMessage, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, messageType, endOfMessage, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.ValueTask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendPrivateAsync(void* /*GENERICTYPE*/ buffer, int messageType, bool endOfMessage, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPrivateAsync", 4);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Abort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.ValueTask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendFrameAsync(BNM::Types::byte opcode, bool endOfMessage, void* /*GENERICTYPE*/ payloadBuffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendFrameAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opcode, endOfMessage, payloadBuffer, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.ValueTask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendFrameLockAcquiredNonCancelableAsync(BNM::Types::byte opcode, bool endOfMessage, void* /*GENERICTYPE*/ payloadBuffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendFrameLockAcquiredNonCancelableAsync", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opcode, endOfMessage, payloadBuffer);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitForWriteTaskAsync(BNM::IL2CPP::Il2CppObject* writeTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForWriteTaskAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writeTask);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendFrameFallbackAsync(BNM::Types::byte opcode, bool endOfMessage, void* /*GENERICTYPE*/ payloadBuffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendFrameFallbackAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opcode, endOfMessage, payloadBuffer, cancellationToken);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T WriteFrameToSendBuffer(BNM::Types::byte opcode, bool endOfMessage, void* /*GENERICTYPE*/ payloadBuffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteFrameToSendBuffer", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opcode, endOfMessage, payloadBuffer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendKeepAliveFrameAsync() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendKeepAliveFrameAsync", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WriteHeader(BNM::Types::byte opcode, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sendBuffer, void* /*GENERICTYPE*/ payload, bool endOfMessage, bool useMask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteHeader", 5);
					return __bnm__method__(opcode, sendBuffer, payload, endOfMessage, useMask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteRandomMask(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteRandomMask", 2);
					return __bnm__method__(buffer, offset);
				}
				/* @brief Orig Type: System.Threading.Tasks.ValueTask`1<TWebSocketReceiveResult> */
				template <typename T = void* /*GENERICTYPE*/> T ReceiveAsyncPrivate(void* /*GENERICTYPE*/ payloadBuffer, BNM::IL2CPP::Il2CppObject* cancellationToken, void* resultGetter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveAsyncPrivate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](payloadBuffer, cancellationToken, resultGetter);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandleReceivedCloseAsync(BNM::IL2CPP::Il2CppObject* header, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleReceivedCloseAsync", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitForServerToCloseConnectionAsync(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForServerToCloseConnectionAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandleReceivedPingPongAsync(BNM::IL2CPP::Il2CppObject* header, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleReceivedPingPongAsync", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header, cancellationToken);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsValidCloseStatus(int closeStatus) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidCloseStatus", 1);
					return __bnm__method__(closeStatus);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CloseWithReceiveErrorAndThrowAsync(int closeStatus, int error, BNM::IL2CPP::Il2CppObject* innerException) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseWithReceiveErrorAndThrowAsync", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](closeStatus, error, innerException);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryParseMessageHeaderFromReceiveBuffer(BNM::IL2CPP::Il2CppObject** resultHeader) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseMessageHeaderFromReceiveBuffer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resultHeader);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendCloseFrameAsync(int closeStatus, BNM::Structures::Mono::String* closeStatusDescription, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendCloseFrameAsync", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](closeStatus, closeStatusDescription, cancellationToken);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ConsumeFromBuffer(int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumeFromBuffer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T EnsureBufferContainsAsync(int minimumRequiredBytes, BNM::IL2CPP::Il2CppObject* cancellationToken, bool throwOnPrematureClosure) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureBufferContainsAsync", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minimumRequiredBytes, cancellationToken, throwOnPrematureClosure);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowIfEOFUnexpected(bool throwOnPrematureClosure) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfEOFUnexpected", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](throwOnPrematureClosure);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AllocateSendBuffer(int minLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateSendBuffer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minLength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReleaseSendBuffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseSendBuffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CombineMaskBytes(void* /*GENERICTYPE*/ buffer, int maskOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineMaskBytes", 2);
					return __bnm__method__(buffer, maskOffset);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ApplyMask(void* /*GENERICTYPE*/ toMask, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* mask, int maskOffset, int maskOffsetIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyMask", 4);
					return __bnm__method__(toMask, mask, maskOffset, maskOffsetIndex);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ApplyMask_1(void* /*GENERICTYPE*/ toMask, int mask, int maskIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyMask", 3);
					return __bnm__method__(toMask, mask, maskIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowIfOperationInProgress(bool operationCompleted, BNM::Structures::Mono::String* methodName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfOperationInProgress", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationCompleted, methodName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowOperationInProgress(BNM::Structures::Mono::String* methodName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOperationInProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateOperationCanceledException(BNM::IL2CPP::Il2CppObject* innerException, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOperationCanceledException", 2);
					return __bnm__method__(innerException, cancellationToken);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryValidateUtf8(void* /*GENERICTYPE*/ span, bool endOfMessage, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryValidateUtf8", 3);
					return __bnm__method__(span, endOfMessage, state);
				}
				
			};
		}
	}
}
