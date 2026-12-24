#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X509Chain : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X509Chain", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T roots() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roots");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509CertificateCollection */
				void set_roots(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("roots");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T certs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509CertificateCollection */
				void set_certs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _root() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Certificate */
				void set__root(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _chain() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_chain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509CertificateCollection */
				void set__chain(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_chain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509ChainStatusFlags */
				template <typename T = int> T _status() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509ChainStatusFlags */
				void set__status(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Chain() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Chain", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Root() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Root", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509ChainStatusFlags */
				template <typename T = int> T get_Status() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Status", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrustAnchors() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrustAnchors", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrustAnchors(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrustAnchors", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LoadCertificate(BNM::IL2CPP::Il2CppObject* x509) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadCertificate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x509);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LoadCertificates(BNM::IL2CPP::Il2CppObject* collection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadCertificates", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collection);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindByIssuerName(BNM::Structures::Mono::String* issuerName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindByIssuerName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](issuerName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Build(BNM::IL2CPP::Il2CppObject* leaf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leaf);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsValid(BNM::IL2CPP::Il2CppObject* cert) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindCertificateParent(BNM::IL2CPP::Il2CppObject* child) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCertificateParent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindCertificateRoot(BNM::IL2CPP::Il2CppObject* potentialRoot) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCertificateRoot", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](potentialRoot);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsTrusted(BNM::IL2CPP::Il2CppObject* potentialTrusted) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTrusted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](potentialTrusted);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsParent(BNM::IL2CPP::Il2CppObject* child, BNM::IL2CPP::Il2CppObject* parent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsParent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child, parent);
				}
				
			};
		}
	}
}
