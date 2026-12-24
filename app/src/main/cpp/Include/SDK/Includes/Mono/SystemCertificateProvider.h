#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class SystemCertificateProvider : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "SystemCertificateProvider", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T initialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialized");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_initialized(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("initialized");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.X509PalImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T x509pal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x509pal");
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.X509PalImpl */
		static void set_x509pal(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("x509pal");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T syncRoot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("syncRoot");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_syncRoot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("syncRoot");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Mono.X509PalImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetX509Pal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetX509Pal", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EnsureInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureInitialized", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Mono.X509PalImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_X509Pal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_X509Pal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Import(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int importFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, importFlags);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Mono_ISystemCertificateProvider_Import(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* password, int keyStorageFlags, int importFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mono.ISystemCertificateProvider.Import", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, password, keyStorageFlags, importFlags);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Impl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Import_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* password, int keyStorageFlags, int importFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, password, keyStorageFlags, importFlags);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Mono_ISystemCertificateProvider_Import_1(BNM::IL2CPP::Il2CppObject* cert, int importFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mono.ISystemCertificateProvider.Import", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert, importFlags);
		}
		/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Impl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Import_2(BNM::IL2CPP::Il2CppObject* cert, int importFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Import", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert, importFlags);
		}
		
	};
}
