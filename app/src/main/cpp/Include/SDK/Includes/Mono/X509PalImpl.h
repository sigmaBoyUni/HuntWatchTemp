#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class X509PalImpl : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "X509PalImpl", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T signedData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signedData");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_signedData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("signedData");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Import(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Impl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Import_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* password, int keyStorageFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, password, keyStorageFlags);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Impl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Import_2(BNM::IL2CPP::Il2CppObject* cert) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PEM(BNM::Structures::Mono::String* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PEM", 2);
			return __bnm__method__(type, data);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ConvertData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertData", 1);
			return __bnm__method__(data);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Impl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ImportFallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportFallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Impl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ImportFallback_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* password, int keyStorageFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportFallback", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, password, keyStorageFlags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_SupportsLegacyBasicConstraintsExtension() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsLegacyBasicConstraintsExtension", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ContentType */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCertContentType(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCertContentType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawData);
		}
		
	};
}
