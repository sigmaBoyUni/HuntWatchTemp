#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class MonoTlsStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "MonoTlsStream", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T provider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("provider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MobileTlsProvider */
				void set_provider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("provider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.NetworkStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T networkStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("networkStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.NetworkStream */
				void set_networkStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("networkStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.HttpWebRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T request() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("request");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.HttpWebRequest */
				void set_request(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("request");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T settings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("settings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.MonoTlsSettings */
				void set_settings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("settings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Security.SslStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sslStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sslStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.SslStream */
				void set_sslStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sslStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sslStreamLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sslStreamLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_sslStreamLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sslStreamLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebExceptionStatus */
				template <typename T = int> T status() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebExceptionStatus */
				void set_status(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $CertificateValidationFailed$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CertificateValidationFailed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$CertificateValidationFailed$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$CertificateValidationFailed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.HttpWebRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Request() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Request", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.WebExceptionStatus */
				template <typename T = int> T get_ExceptionStatus() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExceptionStatus", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CertificateValidationFailed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateValidationFailed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CertificateValidationFailed(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CertificateValidationFailed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
				template <typename T = void* /*GENERICTYPE*/> T CreateStream(BNM::IL2CPP::Il2CppObject* tunnel, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStream", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tunnel, cancellationToken);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CloseSslStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseSslStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
