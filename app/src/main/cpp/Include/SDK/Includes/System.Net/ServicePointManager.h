#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ServicePointManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ServicePointManager", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.Net.ServicePointManager/SPKey,System.Net.ServicePoint> */
			template <typename T = void* /*GENERICTYPE*/> static T servicePoints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("servicePoints");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.Net.ServicePointManager/SPKey,System.Net.ServicePoint> */
			static void set_servicePoints(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("servicePoints");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ICertificatePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T policy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("policy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ICertificatePolicy */
			static void set_policy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("policy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T defaultConnectionLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultConnectionLimit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_defaultConnectionLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("defaultConnectionLimit");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T maxServicePointIdleTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxServicePointIdleTime");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_maxServicePointIdleTime(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxServicePointIdleTime");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T maxServicePoints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxServicePoints");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_maxServicePoints(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxServicePoints");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T dnsRefreshTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dnsRefreshTimeout");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_dnsRefreshTimeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dnsRefreshTimeout");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _checkCRL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_checkCRL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__checkCRL(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_checkCRL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.SecurityProtocolType */
			template <typename T = int> static T _securityProtocol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_securityProtocol");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.SecurityProtocolType */
			static void set__securityProtocol(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_securityProtocol");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T expectContinue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expectContinue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_expectContinue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("expectContinue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T useNagle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useNagle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_useNagle(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useNagle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServerCertValidationCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T server_cert_cb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("server_cert_cb");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServerCertValidationCallback */
			static void set_server_cert_cb(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("server_cert_cb");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T tcp_keepalive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcp_keepalive");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_tcp_keepalive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("tcp_keepalive");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T tcp_keepalive_time() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcp_keepalive_time");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_tcp_keepalive_time(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tcp_keepalive_time");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T tcp_keepalive_interval() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcp_keepalive_interval");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_tcp_keepalive_interval(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tcp_keepalive_interval");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultNonPersistentConnectionLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultNonPersistentConnectionLimit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultNonPersistentConnectionLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultNonPersistentConnectionLimit");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultPersistentConnectionLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultPersistentConnectionLimit");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultPersistentConnectionLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultPersistentConnectionLimit");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CipherSuitesCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T $ClientCipherSuitesCallback$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClientCipherSuitesCallback$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CipherSuitesCallback */
			static void set_$ClientCipherSuitesCallback$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ClientCipherSuitesCallback$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CipherSuitesCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T $ServerCipherSuitesCallback$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServerCipherSuitesCallback$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CipherSuitesCallback */
			static void set_$ServerCipherSuitesCallback$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ServerCipherSuitesCallback$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.ICertificatePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CertificatePolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificatePolicy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_CertificatePolicy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CertificatePolicy", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.ICertificatePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLegacyCertificatePolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLegacyCertificatePolicy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_CheckCertificateRevocationList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CheckCertificateRevocationList", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_CheckCertificateRevocationList(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CheckCertificateRevocationList", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_DefaultConnectionLimit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultConnectionLimit", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_DefaultConnectionLimit(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultConnectionLimit", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMustImplement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMustImplement", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_DnsRefreshTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DnsRefreshTimeout", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_DnsRefreshTimeout(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DnsRefreshTimeout", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_EnableDnsRoundRobin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableDnsRoundRobin", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_EnableDnsRoundRobin(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableDnsRoundRobin", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_MaxServicePointIdleTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxServicePointIdleTime", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_MaxServicePointIdleTime(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxServicePointIdleTime", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_MaxServicePoints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxServicePoints", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_MaxServicePoints(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxServicePoints", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_ReusePort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReusePort", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_ReusePort(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReusePort", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.SecurityProtocolType */
			template <typename T = int> static T get_SecurityProtocol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SecurityProtocol", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_SecurityProtocol(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SecurityProtocol", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.ServerCertValidationCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ServerCertValidationCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerCertValidationCallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.Security.RemoteCertificateValidationCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ServerCertificateValidationCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerCertificateValidationCallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_ServerCertificateValidationCallback(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServerCertificateValidationCallback", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.Security.EncryptionPolicy */
			template <typename T = int> static T get_EncryptionPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncryptionPolicy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_Expect100Continue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expect100Continue", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_Expect100Continue(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Expect100Continue", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_UseNagleAlgorithm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseNagleAlgorithm", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_UseNagleAlgorithm(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseNagleAlgorithm", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_DisableStrongCrypto() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableStrongCrypto", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_DisableSendAuxRecord() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableSendAuxRecord", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetTcpKeepAlive(bool enabled, int keepAliveTime, int keepAliveInterval) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTcpKeepAlive", 3);
				return __bnm__method__(enabled, keepAliveTime, keepAliveInterval);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindServicePoint(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindServicePoint", 1);
				return __bnm__method__(address);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindServicePoint_1(BNM::Structures::Mono::String* uriString, BNM::IL2CPP::Il2CppObject* proxy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindServicePoint", 2);
				return __bnm__method__(uriString, proxy);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindServicePoint_2(BNM::IL2CPP::Il2CppObject* address, BNM::IL2CPP::Il2CppObject* proxy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindServicePoint", 2);
				return __bnm__method__(address, proxy);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CloseConnectionGroup(BNM::Structures::Mono::String* connectionGroupName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseConnectionGroup", 1);
				return __bnm__method__(connectionGroupName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveServicePoint(BNM::IL2CPP::Il2CppObject* sp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveServicePoint", 1);
				return __bnm__method__(sp);
			}
			/* @brief Orig Type: System.Net.CipherSuitesCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ClientCipherSuitesCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCipherSuitesCallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_ClientCipherSuitesCallback(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClientCipherSuitesCallback", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.CipherSuitesCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ServerCipherSuitesCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerCipherSuitesCallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_ServerCipherSuitesCallback(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServerCipherSuitesCallback", 1);
				return __bnm__method__($value);
			}
			
		};
	}
}
