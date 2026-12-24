#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Interface {
			class MonoTlsSettings : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Interface", "MonoTlsSettings", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: Mono.Security.Interface.MonoRemoteCertificateValidationCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $RemoteCertificateValidationCallback$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RemoteCertificateValidationCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.MonoRemoteCertificateValidationCallback */
				void set_$RemoteCertificateValidationCallback$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$RemoteCertificateValidationCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoLocalCertificateSelectionCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ClientCertificateSelectionCallback$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClientCertificateSelectionCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.MonoLocalCertificateSelectionCallback */
				void set_$ClientCertificateSelectionCallback$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ClientCertificateSelectionCallback$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.DateTime> */
				template <typename T = void* /*GENERICTYPE*/> T $CertificateValidationTime$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CertificateValidationTime$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.DateTime> */
				void set_$CertificateValidationTime$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$CertificateValidationTime$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $TrustAnchors$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TrustAnchors$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				void set_$TrustAnchors$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TrustAnchors$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $UserSettings$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UserSettings$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_$UserSettings$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$UserSettings$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $CertificateSearchPaths$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CertificateSearchPaths$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set_$CertificateSearchPaths$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$CertificateSearchPaths$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $SendCloseNotify$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SendCloseNotify$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$SendCloseNotify$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$SendCloseNotify$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $ClientCertificateIssuers$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClientCertificateIssuers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set_$ClientCertificateIssuers$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$ClientCertificateIssuers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $DisallowUnauthenticatedCertificateRequest$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DisallowUnauthenticatedCertificateRequest$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$DisallowUnauthenticatedCertificateRequest$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$DisallowUnauthenticatedCertificateRequest$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<Mono.Security.Interface.TlsProtocols> */
				template <typename T = void* /*GENERICTYPE*/> T $EnabledProtocols$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EnabledProtocols$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<Mono.Security.Interface.TlsProtocols> */
				void set_$EnabledProtocols$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$EnabledProtocols$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Interface.CipherSuiteCode[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $EnabledCiphers$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EnabledCiphers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.CipherSuiteCode[] */
				void set_$EnabledCiphers$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$EnabledCiphers$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T cloned() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cloned");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_cloned(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cloned");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T checkCertName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("checkCertName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_checkCertName(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("checkCertName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T checkCertRevocationStatus() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("checkCertRevocationStatus");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_checkCertRevocationStatus(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("checkCertRevocationStatus");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T useServicePointManagerCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useServicePointManagerCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Boolean> */
				void set_useServicePointManagerCallback(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("useServicePointManagerCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T skipSystemValidators() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skipSystemValidators");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_skipSystemValidators(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("skipSystemValidators");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T callbackNeedsChain() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callbackNeedsChain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_callbackNeedsChain(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("callbackNeedsChain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Interface.ICertificateValidator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T certificateValidator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certificateValidator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.ICertificateValidator */
				void set_certificateValidator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certificateValidator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = Mono::Security::Interface::MonoTlsSettings*> static T defaultSettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultSettings");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.MonoTlsSettings */
				static void set_defaultSettings(Mono::Security::Interface::MonoTlsSettings* value) {
					static BNM::Field<Mono::Security::Interface::MonoTlsSettings*> __bnm__field__ = StaticClass().GetField("defaultSettings");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Security.Interface.MonoRemoteCertificateValidationCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemoteCertificateValidationCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteCertificateValidationCallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RemoteCertificateValidationCallback(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RemoteCertificateValidationCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoLocalCertificateSelectionCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientCertificateSelectionCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificateSelectionCallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ClientCertificateSelectionCallback(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClientCertificateSelectionCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T get_UseServicePointManagerCallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseServicePointManagerCallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseServicePointManagerCallback(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseServicePointManagerCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CallbackNeedsCertificateChain() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CallbackNeedsCertificateChain", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Nullable`1<System.DateTime> */
				template <typename T = void* /*GENERICTYPE*/> T get_CertificateValidationTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateValidationTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CertificateValidationTime(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CertificateValidationTime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrustAnchors() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrustAnchors", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrustAnchors(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrustAnchors", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UserSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserSettings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UserSettings(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserSettings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_CertificateSearchPaths() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateSearchPaths", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CertificateSearchPaths(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CertificateSearchPaths", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_SendCloseNotify() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendCloseNotify", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SendCloseNotify(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendCloseNotify", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ClientCertificateIssuers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificateIssuers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ClientCertificateIssuers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClientCertificateIssuers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_DisallowUnauthenticatedCertificateRequest() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisallowUnauthenticatedCertificateRequest", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DisallowUnauthenticatedCertificateRequest(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisallowUnauthenticatedCertificateRequest", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Nullable`1<Mono.Security.Interface.TlsProtocols> */
				template <typename T = void* /*GENERICTYPE*/> T get_EnabledProtocols() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnabledProtocols", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnabledProtocols(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnabledProtocols", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Mono.Security.Interface.CipherSuiteCode[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_EnabledCiphers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnabledCiphers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnabledCiphers(BNM::Types::ushort $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnabledCiphers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = Mono::Security::Interface::MonoTlsSettings*> static T get_DefaultSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultSettings", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = Mono::Security::Interface::MonoTlsSettings*> static T CopyDefaultSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyDefaultSettings", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Security.Interface.ICertificateValidator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CertificateValidator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateValidator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = Mono::Security::Interface::MonoTlsSettings*> T CloneWithValidator(BNM::IL2CPP::Il2CppObject* validator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneWithValidator", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](validator);
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = Mono::Security::Interface::MonoTlsSettings*> T Clone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
