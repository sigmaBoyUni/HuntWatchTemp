#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace WebSockets {
			class WebSocket : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.WebSockets", "WebSocket", BNM::Image("System.dll"));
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
				template <typename T = void> T Abort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CloseOutputAsync(int closeStatus, BNM::Structures::Mono::String* statusDescription, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseOutputAsync", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](closeStatus, statusDescription, cancellationToken);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebSockets.WebSocketReceiveResult> */
				template <typename T = void* /*GENERICTYPE*/> T ReceiveAsync(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveAsync", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, cancellationToken);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SendAsync(void* /*GENERICTYPE*/ buffer, int messageType, bool endOfMessage, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, messageType, endOfMessage, cancellationToken);
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultKeepAliveInterval() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultKeepAliveInterval", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocket */
				template <typename T = System::Net::WebSockets::WebSocket*> static T CreateClientWebSocket(BNM::IL2CPP::Il2CppObject* innerStream, BNM::Structures::Mono::String* subProtocol, int receiveBufferSize, int sendBufferSize, BNM::IL2CPP::Il2CppObject* keepAliveInterval, bool useZeroMaskingKey, void* /*GENERICTYPE*/ internalBuffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClientWebSocket", 7);
					return __bnm__method__(innerStream, subProtocol, receiveBufferSize, sendBufferSize, keepAliveInterval, useZeroMaskingKey, internalBuffer);
				}
				
			};
		}
	}
}
