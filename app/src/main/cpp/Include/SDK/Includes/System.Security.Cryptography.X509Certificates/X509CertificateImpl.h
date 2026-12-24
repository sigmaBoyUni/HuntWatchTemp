#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509CertificateImpl : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509CertificateImpl", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsValid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ThrowIfContextInvalid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfContextInvalid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = System::Security::Cryptography::X509Certificates::X509CertificateImpl*> T Clone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Issuer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Issuer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Subject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Subject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_RawData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RawData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NotAfter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NotAfter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NotBefore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NotBefore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Thumbprint() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Thumbprint", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T GetHashCode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_KeyAlgorithm() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyAlgorithm", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_KeyAlgorithmParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyAlgorithmParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PublicKeyValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublicKeyValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SerialNumber() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerialNumber", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasPrivateKey() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasPrivateKey", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.RSA */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRSAPrivateKey() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRSAPrivateKey", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.DSA */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDSAPrivateKey() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDSAPrivateKey", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = System::Security::Cryptography::X509Certificates::X509CertificateImpl*> T CopyWithPrivateKey(BNM::IL2CPP::Il2CppObject* privateKey) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyWithPrivateKey", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](privateKey);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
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
}
