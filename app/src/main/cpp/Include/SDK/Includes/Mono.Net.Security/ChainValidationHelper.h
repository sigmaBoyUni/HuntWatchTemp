#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class ChainValidationHelper : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "ChainValidationHelper", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.WeakReference`1<System.Net.Security.SslStream> */
				template <typename T = void* /*GENERICTYPE*/> T owner() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("owner");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.WeakReference`1<System.Net.Security.SslStream> */
				void set_owner(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("owner");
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
				/* @brief Orig Type: System.Net.ServerCertValidationCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T certValidationCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certValidationCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.ServerCertValidationCallback */
				void set_certValidationCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certValidationCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Security.LocalCertSelectionCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T certSelectionCallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certSelectionCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.LocalCertSelectionCallback */
				void set_certSelectionCallback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certSelectionCallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.MonoTlsStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T tlsStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tlsStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MonoTlsStream */
				void set_tlsStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tlsStream");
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
				
				/* @brief Orig Type: Mono.Net.Security.ChainValidationHelper */
				template <typename T = Mono::Net::Security::ChainValidationHelper*> static T GetInternalValidator(BNM::IL2CPP::Il2CppObject* owner, BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* settings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInternalValidator", 3);
					return __bnm__method__(owner, provider, settings);
				}
				/* @brief Orig Type: Mono.Net.Security.ChainValidationHelper */
				template <typename T = Mono::Net::Security::ChainValidationHelper*> static T Create(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
					return __bnm__method__(provider, settings, stream);
				}
				/* @brief Orig Type: System.Net.ServerCertValidationCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetValidationCallback(BNM::IL2CPP::Il2CppObject* settings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidationCallback", 1);
					return __bnm__method__(settings);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DefaultSelectionCallback(BNM::Structures::Mono::String* targetHost, BNM::IL2CPP::Il2CppObject* localCertificates, BNM::IL2CPP::Il2CppObject* remoteCertificate, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* acceptableIssuers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DefaultSelectionCallback", 4);
					return __bnm__method__(targetHost, localCertificates, remoteCertificate, acceptableIssuers);
				}
				/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Settings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Settings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SelectClientCertificate(BNM::Structures::Mono::String* targetHost, BNM::IL2CPP::Il2CppObject* localCertificates, BNM::IL2CPP::Il2CppObject* remoteCertificate, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* acceptableIssuers, BNM::IL2CPP::Il2CppObject** clientCertificate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectClientCertificate", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetHost, localCertificates, remoteCertificate, acceptableIssuers, clientCertificate);
				}
				/* @brief Orig Type: Mono.Security.Interface.ValidationResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ValidateCertificate(BNM::Structures::Mono::String* host, bool serverMode, BNM::IL2CPP::Il2CppObject* leaf, BNM::IL2CPP::Il2CppObject* chain) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateCertificate", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, serverMode, leaf, chain);
				}
				/* @brief Orig Type: Mono.Security.Interface.ValidationResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ValidateChain(BNM::Structures::Mono::String* host, bool server, BNM::IL2CPP::Il2CppObject* leaf, BNM::IL2CPP::Il2CppObject* chain, BNM::IL2CPP::Il2CppObject* certs, int errors) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateChain", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, server, leaf, chain, certs, errors);
				}
				/* @brief Orig Type: Mono.Security.Interface.ValidationResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ValidateChain_1(BNM::Structures::Mono::String* host, bool server, BNM::IL2CPP::Il2CppObject* leaf, BNM::IL2CPP::Il2CppObject* chain, BNM::IL2CPP::Il2CppObject* certs, int errors) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateChain", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, server, leaf, chain, certs, errors);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InvokeCallback(BNM::IL2CPP::Il2CppObject* leaf, BNM::IL2CPP::Il2CppObject* chain, int errors) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallback", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leaf, chain, errors);
				}
				
			};
		}
	}
}
