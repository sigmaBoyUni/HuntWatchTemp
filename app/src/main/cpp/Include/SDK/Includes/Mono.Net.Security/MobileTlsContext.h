#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class MobileTlsContext : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "MobileTlsContext", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: Mono.Net.Security.ChainValidationHelper */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T certificateValidator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certificateValidator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.ChainValidationHelper */
				void set_certificateValidator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certificateValidator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.MonoSslAuthenticationOptions */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Options$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Options$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MonoSslAuthenticationOptions */
				void set_$Options$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Options$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Parent$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Parent$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				void set_$Parent$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Parent$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsServer$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsServer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsServer$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsServer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $TargetHost$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TargetHost$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$TargetHost$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$TargetHost$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $ServerName$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServerName$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$ServerName$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$ServerName$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $AskForClientCertificate$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AskForClientCertificate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$AskForClientCertificate$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$AskForClientCertificate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Authentication.SslProtocols */
				template <typename T = int> T $EnabledProtocols$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EnabledProtocols$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Authentication.SslProtocols */
				void set_$EnabledProtocols$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$EnabledProtocols$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ClientCertificates$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClientCertificates$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				void set_$ClientCertificates$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ClientCertificates$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $LocalServerCertificate$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LocalServerCertificate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				void set_$LocalServerCertificate$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LocalServerCertificate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Parent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Parent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Settings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Settings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsAuthenticated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAuthenticated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsServer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsServer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_TargetHost() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetHost", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ServerName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AskForClientCertificate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AskForClientCertificate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientCertificates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartHandshake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartHandshake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ProcessHandshake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHandshake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishHandshake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishHandshake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalServerCertificate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalServerCertificate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LocalServerCertificate(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LocalServerCertificate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalClientCertificate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalClientCertificate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemoteCertificate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteCertificate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Shutdown() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T PendingRenegotiation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PendingRenegotiation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidateCertificate(BNM::IL2CPP::Il2CppObject* leaf, BNM::IL2CPP::Il2CppObject* chain) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateCertificate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leaf, chain);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SelectClientCertificate(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* acceptableIssuers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectClientCertificate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](acceptableIssuers);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Renegotiate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Renegotiate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
