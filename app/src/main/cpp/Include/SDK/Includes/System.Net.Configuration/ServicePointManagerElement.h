#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class ServicePointManagerElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "ServicePointManagerElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CheckCertificateName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CheckCertificateName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CheckCertificateName(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CheckCertificateName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CheckCertificateRevocationList() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CheckCertificateRevocationList", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CheckCertificateRevocationList(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CheckCertificateRevocationList", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_DnsRefreshTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DnsRefreshTimeout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DnsRefreshTimeout(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DnsRefreshTimeout", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_EnableDnsRoundRobin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableDnsRoundRobin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnableDnsRoundRobin(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableDnsRoundRobin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Security.EncryptionPolicy */
				template <typename T = int> T get_EncryptionPolicy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncryptionPolicy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EncryptionPolicy(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EncryptionPolicy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Expect100Continue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expect100Continue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Expect100Continue(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Expect100Continue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseNagleAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseNagleAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseNagleAlgorithm(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseNagleAlgorithm", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PostDeserialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
