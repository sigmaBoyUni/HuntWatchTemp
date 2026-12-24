#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509ChainImplMono : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509ChainImplMono", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.StoreLocation */
					template <typename T = int> T location() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("location");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.StoreLocation */
					void set_location(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("location");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainElementCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T elements() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elements");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509ChainElementCollection */
					void set_elements(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("elements");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainPolicy */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T policy() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("policy");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509ChainPolicy */
					void set_policy(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("policy");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatus[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T status() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("status");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatus[] */
					void set_status(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("status");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatus[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Empty() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Empty");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatus[] */
					static void set_Empty(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Empty");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T max_path_length() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("max_path_length");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_max_path_length(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("max_path_length");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T working_issuer_name() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("working_issuer_name");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					void set_working_issuer_name(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("working_issuer_name");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T working_public_key() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("working_public_key");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
					void set_working_public_key(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("working_public_key");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainElement */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T bce_restriction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bce_restriction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509ChainElement */
					void set_bce_restriction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bce_restriction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T roots() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roots");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					void set_roots(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("roots");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T cas() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cas");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					void set_cas(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cas");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T root_store() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("root_store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					void set_root_store(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("root_store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ca_store() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ca_store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					void set_ca_store(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ca_store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T user_root_store() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("user_root_store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					void set_user_root_store(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("user_root_store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T user_ca_store() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("user_ca_store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					void set_user_ca_store(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("user_ca_store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T collection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					void set_collection(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("collection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsValid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainElementCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChainElements() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChainElements", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainPolicy */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChainPolicy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChainPolicy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddStatus(int error) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddStatus", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Build(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Roots() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Roots", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CertificateAuthorities() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateAuthorities", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LMRootStore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LMRootStore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UserRootStore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserRootStore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LMCAStore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LMCAStore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Store */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UserCAStore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserCAStore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CertificateCollection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateCollection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatusFlags */
					template <typename T = int> T BuildChainFrom(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildChainFrom", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SelectBestFromCollection(BNM::IL2CPP::Il2CppObject* child, BNM::IL2CPP::Il2CppObject* c) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectBestFromCollection", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child, c);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T FindParent(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindParent", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsChainComplete(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsChainComplete", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelfIssued(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelfIssued", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ValidateChain(int flag) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateChain", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flag);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Process(int n) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](n);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PrepareForNextCertificate(int n) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareForNextCertificate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](n);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T WrapUp() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WrapUp", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessCertificateExtensions(BNM::IL2CPP::Il2CppObject* element) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessCertificateExtensions", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSignedWith(BNM::IL2CPP::Il2CppObject* $signed, BNM::IL2CPP::Il2CppObject* pubkey) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSignedWith", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($signed, pubkey);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetSubjectKeyIdentifier(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubjectKeyIdentifier", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T GetAuthorityKeyIdentifier(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAuthorityKeyIdentifier", 1);
						return __bnm__method__(certificate);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T GetAuthorityKeyIdentifier_1(BNM::IL2CPP::Il2CppObject* crl) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAuthorityKeyIdentifier", 1);
						return __bnm__method__(crl);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T GetAuthorityKeyIdentifier_2(BNM::IL2CPP::Il2CppObject* ext) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAuthorityKeyIdentifier", 1);
						return __bnm__method__(ext);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CheckRevocationOnChain(int flag) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckRevocationOnChain", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flag);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatusFlags */
					template <typename T = int> T CheckRevocation(BNM::IL2CPP::Il2CppObject* certificate, int ca, bool online) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckRevocation", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate, ca, online);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainStatusFlags */
					template <typename T = int> T CheckRevocation_1(BNM::IL2CPP::Il2CppObject* certificate, BNM::IL2CPP::Il2CppObject* ca_cert, bool online) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckRevocation", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate, ca_cert, online);
					}
					/* @brief Orig Type: Mono.Security.X509.X509Crl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CheckCrls(BNM::Structures::Mono::String* subject, BNM::Structures::Mono::String* ski, BNM::IL2CPP::Il2CppObject* store) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCrls", 3);
						return __bnm__method__(subject, ski, store);
					}
					/* @brief Orig Type: Mono.Security.X509.X509Crl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T FindCrl(BNM::IL2CPP::Il2CppObject* caCertificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCrl", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](caCertificate);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ProcessCrlExtensions(BNM::IL2CPP::Il2CppObject* crl) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessCrlExtensions", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](crl);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ProcessCrlEntryExtensions(BNM::IL2CPP::Il2CppObject* entry) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessCrlEntryExtensions", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
					}
					
				};
			}
		}
	}
}
