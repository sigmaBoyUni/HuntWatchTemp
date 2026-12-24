#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509ChainPolicy : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509ChainPolicy", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Security.Cryptography.OidCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T apps() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("apps");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.OidCollection */
					void set_apps(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("apps");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.OidCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T cert() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cert");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.OidCollection */
					void set_cert(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cert");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T store() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
					void set_store(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("store");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T store2() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("store2");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					void set_store2(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("store2");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509RevocationFlag */
					template <typename T = int> T rflag() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rflag");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509RevocationFlag */
					void set_rflag(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("rflag");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509RevocationMode */
					template <typename T = int> T mode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509RevocationMode */
					void set_mode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T timeout() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeout");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.TimeSpan */
					void set_timeout(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("timeout");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509VerificationFlags */
					template <typename T = int> T vflags() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vflags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509VerificationFlags */
					void set_vflags(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("vflags");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T vtime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vtime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.DateTime */
					void set_vtime(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("vtime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Collection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ExtraStore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExtraStore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509RevocationFlag */
					template <typename T = int> T get_RevocationFlag() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RevocationFlag", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509RevocationMode */
					template <typename T = int> T get_RevocationMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RevocationMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_RevocationMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RevocationMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509VerificationFlags */
					template <typename T = int> T get_VerificationFlags() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VerificationFlags", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_VerificationFlags(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VerificationFlags", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VerificationTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VerificationTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
