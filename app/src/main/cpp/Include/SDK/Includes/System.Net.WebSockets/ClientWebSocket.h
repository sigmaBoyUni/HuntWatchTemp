#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace WebSockets {
			class ClientWebSocket : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.WebSockets", "ClientWebSocket", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.WebSockets.ClientWebSocketOptions */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _options() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.ClientWebSocketOptions */
				void set__options(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocketHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _innerWebSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_innerWebSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.WebSocketHandle */
				void set__innerWebSocket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_innerWebSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
				
				/* @brief Orig Type: System.Net.WebSockets.ClientWebSocketOptions */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Options() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Options", 0);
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ConnectAsync(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectAsync", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ConnectAsyncCore(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectAsyncCore", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, cancellationToken);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Abort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowIfNotConnected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfNotConnected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
