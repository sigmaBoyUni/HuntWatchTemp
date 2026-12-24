#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class SettingsSectionInternal : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "SettingsSectionInternal", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.Configuration.SettingsSectionInternal */
				template <typename T = System::Net::Configuration::SettingsSectionInternal*> static T instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Configuration.SettingsSectionInternal */
				static void set_instance(System::Net::Configuration::SettingsSectionInternal* value) {
					static BNM::Field<System::Net::Configuration::SettingsSectionInternal*> __bnm__field__ = StaticClass().GetField("instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HttpListenerUnescapeRequestUrl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpListenerUnescapeRequestUrl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_HttpListenerUnescapeRequestUrl(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HttpListenerUnescapeRequestUrl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.IPProtectionLevel */
				template <typename T = int> T IPProtectionLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPProtectionLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.IPProtectionLevel */
				void set_IPProtectionLevel(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IPProtectionLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $UseNagleAlgorithm$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UseNagleAlgorithm$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$UseNagleAlgorithm$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$UseNagleAlgorithm$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $Expect100Continue$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Expect100Continue$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$Expect100Continue$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Expect100Continue$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $CheckCertificateName$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CheckCertificateName$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$CheckCertificateName$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$CheckCertificateName$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $DnsRefreshTimeout$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DnsRefreshTimeout$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$DnsRefreshTimeout$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$DnsRefreshTimeout$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $EnableDnsRoundRobin$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EnableDnsRoundRobin$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$EnableDnsRoundRobin$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$EnableDnsRoundRobin$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $CheckCertificateRevocationList$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CheckCertificateRevocationList$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$CheckCertificateRevocationList$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$CheckCertificateRevocationList$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Security.EncryptionPolicy */
				template <typename T = int> T $EncryptionPolicy$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EncryptionPolicy$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.EncryptionPolicy */
				void set_$EncryptionPolicy$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$EncryptionPolicy$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.Configuration.SettingsSectionInternal */
				template <typename T = System::Net::Configuration::SettingsSectionInternal*> static T get_Section() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Section", 0);
					return __bnm__method__();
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
				template <typename T = bool> T get_Ipv6Enabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Ipv6Enabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
