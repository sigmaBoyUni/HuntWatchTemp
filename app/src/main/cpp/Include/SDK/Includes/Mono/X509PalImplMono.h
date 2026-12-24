#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class X509PalImplMono : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "X509PalImplMono", BNM::Image("System.dll"));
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
		
	};
}
