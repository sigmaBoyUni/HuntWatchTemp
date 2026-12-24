#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SignedData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SignedData", BNM::Image("Mono.Security.dll"));
		}
		
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		void set_version(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T hashAlgorithm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hashAlgorithm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_hashAlgorithm(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("hashAlgorithm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Security.PKCS7/ContentInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T contentInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contentInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Security.PKCS7/ContentInfo */
		void set_contentInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("contentInfo");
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
		/* @brief Orig Type: System.Collections.ArrayList */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T crls() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crls");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.ArrayList */
		void set_crls(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("crls");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Security.PKCS7/SignerInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T signerInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signerInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Security.PKCS7/SignerInfo */
		void set_signerInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("signerInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T mda() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mda");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_mda(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("mda");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Certificates() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Certificates", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Mono.Security.PKCS7/ContentInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ContentInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_HashName(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HashName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Mono.Security.PKCS7/SignerInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SignerInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignerInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T OidToName(BNM::Structures::Mono::String* oid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OidToName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oid);
		}
		
	};
}
