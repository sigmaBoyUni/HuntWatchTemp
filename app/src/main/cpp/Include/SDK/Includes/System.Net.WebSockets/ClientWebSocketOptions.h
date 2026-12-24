#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace WebSockets {
			class ClientWebSocketOptions : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.WebSockets", "ClientWebSocketOptions", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isReadOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isReadOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isReadOnly(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isReadOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T _requestedSubProtocols() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestedSubProtocols");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
				void set__requestedSubProtocols(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_requestedSubProtocols");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebHeaderCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _requestHeaders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestHeaders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebHeaderCollection */
				void set__requestHeaders(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_requestHeaders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _keepAliveInterval() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keepAliveInterval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.TimeSpan */
				void set__keepAliveInterval(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_keepAliveInterval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.IWebProxy */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _proxy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_proxy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.IWebProxy */
				void set__proxy(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_proxy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _clientCertificates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clientCertificates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				void set__clientCertificates(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_clientCertificates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.CookieContainer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cookies() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cookies");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.CookieContainer */
				void set__cookies(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cookies");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _receiveBufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_receiveBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__receiveBufferSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_receiveBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _sendBufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sendBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__sendBufferSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_sendBufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.ArraySegment`1<System.Byte>> */
				template <typename T = void* /*GENERICTYPE*/> T _buffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.ArraySegment`1<System.Byte>> */
				void set__buffer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_buffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.WebHeaderCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RequestHeaders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestHeaders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T get_RequestedSubProtocols() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestedSubProtocols", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Proxy(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Proxy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientCertificates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.CookieContainer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Cookies() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cookies", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSubProtocol(BNM::Structures::Mono::String* subProtocol) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSubProtocol", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subProtocol);
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_KeepAliveInterval() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeepAliveInterval", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ReceiveBufferSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReceiveBufferSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SendBufferSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendBufferSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Nullable`1<System.ArraySegment`1<System.Byte>> */
				template <typename T = void* /*GENERICTYPE*/> T get_Buffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Buffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetToReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetToReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ThrowIfReadOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfReadOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
