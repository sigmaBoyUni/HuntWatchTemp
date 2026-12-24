#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class TlsStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "TlsStream", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.Security.SslStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _sslStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sslStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Security.SslStream */
			void set__sslStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sslStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _host() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_host");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__host(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_host");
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
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AuthenticateAsClient() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AuthenticateAsClient", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginAuthenticateAsClient(BNM::IL2CPP::Il2CppObject* asyncCallback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginAuthenticateAsClient", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncCallback, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndAuthenticateAsClient(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndAuthenticateAsClient", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginWrite", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, callback, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndWrite(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndWrite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginRead", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T EndRead(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRead", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
