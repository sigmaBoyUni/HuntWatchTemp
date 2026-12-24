#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpListenerContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpListenerContext", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.HttpListenerRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T request() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpListenerRequest */
			void set_request(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpListenerResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T response() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("response");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpListenerResponse */
			void set_response(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("response");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Principal.IPrincipal */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T user() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("user");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Principal.IPrincipal */
			void set_user(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("user");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpConnection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cnc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cnc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpConnection */
			void set_cnc(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cnc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T error() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("error");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_error(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("error");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T err_status() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("err_status");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_err_status(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("err_status");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Listener() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Listener");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpListener */
			void set_Listener(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Listener");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ErrorStatus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorStatus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ErrorStatus(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ErrorStatus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ErrorMessage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorMessage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ErrorMessage(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ErrorMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HaveError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HaveError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.HttpConnection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Connection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Connection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.HttpListenerRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Request() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Request", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.HttpListenerResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Response() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Response", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.Principal.IPrincipal */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_User() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_User", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ParseAuthentication(int expectedSchemes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseAuthentication", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expectedSchemes);
			}
			/* @brief Orig Type: System.Security.Principal.IPrincipal */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ParseBasicAuthentication(BNM::Structures::Mono::String* authData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseBasicAuthentication", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](authData);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebSockets.HttpListenerWebSocketContext> */
			template <typename T = void* /*GENERICTYPE*/> T AcceptWebSocketAsync(BNM::Structures::Mono::String* subProtocol) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptWebSocketAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subProtocol);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebSockets.HttpListenerWebSocketContext> */
			template <typename T = void* /*GENERICTYPE*/> T AcceptWebSocketAsync_1(BNM::Structures::Mono::String* subProtocol, BNM::IL2CPP::Il2CppObject* keepAliveInterval) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptWebSocketAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subProtocol, keepAliveInterval);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebSockets.HttpListenerWebSocketContext> */
			template <typename T = void* /*GENERICTYPE*/> T AcceptWebSocketAsync_2(BNM::Structures::Mono::String* subProtocol, int receiveBufferSize, BNM::IL2CPP::Il2CppObject* keepAliveInterval) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptWebSocketAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subProtocol, receiveBufferSize, keepAliveInterval);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebSockets.HttpListenerWebSocketContext> */
			template <typename T = void* /*GENERICTYPE*/> T AcceptWebSocketAsync_3(BNM::Structures::Mono::String* subProtocol, int receiveBufferSize, BNM::IL2CPP::Il2CppObject* keepAliveInterval, void* /*GENERICTYPE*/ internalBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptWebSocketAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subProtocol, receiveBufferSize, keepAliveInterval, internalBuffer);
			}
			
		};
	}
}
