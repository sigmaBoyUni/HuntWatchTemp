#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Helper

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Helper", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: Mono.ISystemCertificateProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CertificateProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateProvider", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T InitFromCertificate(BNM::IL2CPP::Il2CppObject* cert) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitFromCertificate", 1);
						return __bnm__method__(cert);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T InitFromCertificate_1(BNM::IL2CPP::Il2CppObject* impl) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitFromCertificate", 1);
						return __bnm__method__(impl);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsValid(BNM::IL2CPP::Il2CppObject* impl) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 1);
						return __bnm__method__(impl);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T ThrowIfContextInvalid(BNM::IL2CPP::Il2CppObject* impl) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfContextInvalid", 1);
						return __bnm__method__(impl);
					}
					/* @brief Orig Type: System.Exception */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInvalidContextException() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvalidContextException", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T Import(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 1);
						return __bnm__method__(rawData);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T Import_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData, BNM::IL2CPP::Il2CppObject* password, int keyStorageFlags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 3);
						return __bnm__method__(rawData, password, keyStorageFlags);
					}
					
				};
			}
		}
	}
}
