#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Unity {
		class X509ChainImplUnityTls : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Unity", "X509ChainImplUnityTls", BNM::Image("System.dll"));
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
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509list_ref */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T nativeCertificateChain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nativeCertificateChain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_x509list_ref */
			void set_nativeCertificateChain(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nativeCertificateChain");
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
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Security.Cryptography.X509Certificates.X509ChainStatus> */
			template <typename T = void* /*GENERICTYPE*/> T chainStatusList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chainStatusList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Security.Cryptography.X509Certificates.X509ChainStatus> */
			void set_chainStatusList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("chainStatusList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T reverseOrder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseOrder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_reverseOrder(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("reverseOrder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509list_ref */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NativeCertificateChain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NativeCertificateChain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainElementCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChainElements() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChainElements", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddStatus(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddStatus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ChainPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChainPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChainPolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			
		};
	}
}
