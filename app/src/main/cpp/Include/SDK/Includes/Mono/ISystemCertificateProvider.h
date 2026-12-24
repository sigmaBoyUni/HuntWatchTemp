#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class ISystemCertificateProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "ISystemCertificateProvider", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Import(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int importFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, importFlags);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Import_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* password, int keyStorageFlags, int importFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, password, keyStorageFlags, importFlags);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Import_2(BNM::IL2CPP::Il2CppObject* cert, int importFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert, importFlags);
		}
		
	};
}
