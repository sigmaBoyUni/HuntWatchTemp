#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ServicePoint : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ServicePoint", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T uri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_uri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("uri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lastDnsResolve() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastDnsResolve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_lastDnsResolve(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastDnsResolve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T protocolVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("protocolVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			void set_protocolVersion(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("protocolVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T host() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("host");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPHostEntry */
			void set_host(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("host");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T usesProxy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usesProxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_usesProxy(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("usesProxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T sendContinue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sendContinue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_sendContinue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("sendContinue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T useConnect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useConnect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_useConnect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useConnect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T hostE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hostE");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_hostE(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hostE");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T useNagle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useNagle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_useNagle(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useNagle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.BindIPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T endPointCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endPointCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.BindIPEndPoint */
			void set_endPointCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("endPointCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T tcp_keepalive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcp_keepalive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_tcp_keepalive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("tcp_keepalive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T tcp_keepalive_time() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcp_keepalive_time");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_tcp_keepalive_time(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tcp_keepalive_time");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T tcp_keepalive_interval() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcp_keepalive_interval");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_tcp_keepalive_interval(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tcp_keepalive_interval");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T disposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_disposed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T connectionLeaseTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionLeaseTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_connectionLeaseTimeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("connectionLeaseTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T receiveBufferSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("receiveBufferSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_receiveBufferSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("receiveBufferSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServicePointManager/SPKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Key$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Key$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServicePointManager/SPKey */
			void set_$Key$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Key$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServicePointScheduler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Scheduler$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Scheduler$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServicePointScheduler */
			void set_$Scheduler$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Scheduler$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T connectionLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_connectionLimit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("connectionLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T maxIdleTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxIdleTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_maxIdleTime(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxIdleTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ServerCertificateOrBytes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ServerCertificateOrBytes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_ServerCertificateOrBytes(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ServerCertificateOrBytes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClientCertificateOrBytes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClientCertificateOrBytes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_m_ClientCertificateOrBytes(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClientCertificateOrBytes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.ServicePointManager/SPKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Key() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Key", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.ServicePointScheduler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Scheduler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Scheduler", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Scheduler(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Scheduler", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Address() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Address", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.BindIPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BindIPEndPointDelegate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BindIPEndPointDelegate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BindIPEndPointDelegate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BindIPEndPointDelegate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ConnectionLeaseTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectionLeaseTimeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ConnectionLeaseTimeout(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ConnectionLeaseTimeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ConnectionLimit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectionLimit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ConnectionLimit(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ConnectionLimit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ConnectionName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectionName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CurrentConnections() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentConnections", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IdleSince() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IdleSince", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxIdleTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxIdleTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxIdleTime(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxIdleTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ProtocolVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProtocolVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ReceiveBufferSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReceiveBufferSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ReceiveBufferSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReceiveBufferSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsPipelining() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsPipelining", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = bool> T get_SendContinue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendContinue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SendContinue(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendContinue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTcpKeepAlive(bool enabled, int keepAliveTime, int keepAliveInterval) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTcpKeepAlive", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enabled, keepAliveTime, keepAliveInterval);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T KeepAliveSetup(BNM::IL2CPP::Il2CppObject* socket) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeepAliveSetup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](socket);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PutBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, BNM::Types::uint v, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutBytes", 3);
				return __bnm__method__(bytes, v, offset);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UsesProxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsesProxy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UsesProxy(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UsesProxy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseConnect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseConnect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseConnect(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseConnect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasTimedOut() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasTimedOut", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.IPHostEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HostEntry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HostEntry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetVersion(BNM::IL2CPP::Il2CppObject* version) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVersion", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendRequest(BNM::IL2CPP::Il2CppObject* operation, BNM::Structures::Mono::String* groupName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendRequest", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operation, groupName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CloseConnectionGroup(BNM::Structures::Mono::String* connectionGroupName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseConnectionGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connectionGroupName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FreeServicePoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeServicePoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Certificate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Certificate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateServerCertificate(BNM::IL2CPP::Il2CppObject* certificate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateServerCertificate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientCertificate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateClientCertificate(BNM::IL2CPP::Il2CppObject* certificate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateClientCertificate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](certificate);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CallEndPointDelegate(BNM::IL2CPP::Il2CppObject* sock, BNM::IL2CPP::Il2CppObject* remote) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallEndPointDelegate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sock, remote);
			}
			
		};
	}
}
