#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class FtpWebRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "FtpWebRequest", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _syncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_syncObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__syncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_syncObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _authInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_authInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ICredentials */
			void set__authInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_authInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _uri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set__uri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_uri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpMethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _methodInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_methodInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpMethodInfo */
			void set__methodInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_methodInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _renameTo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renameTo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__renameTo(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_renameTo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _getRequestStreamStarted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_getRequestStreamStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__getRequestStreamStarted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_getRequestStreamStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _getResponseStarted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_getResponseStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__getResponseStarted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_getResponseStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _startTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set__startTime(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_startTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _timeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__timeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _remainingTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_remainingTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__remainingTimeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_remainingTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T _contentLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set__contentLength(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_contentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T _contentOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contentOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set__contentOffset(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_contentOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _clientCertificates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clientCertificates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
			void set__clientCertificates(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_clientCertificates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _passive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_passive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__passive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_passive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _binary() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_binary");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__binary(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_binary");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _connectionGroupName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_connectionGroupName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__connectionGroupName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_connectionGroupName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _servicePoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_servicePoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServicePoint */
			void set__servicePoint(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_servicePoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _async() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_async");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__async(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_async");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _aborted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_aborted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__aborted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_aborted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _timedOut() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timedOut");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__timedOut(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_timedOut");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _exception() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exception");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Exception */
			void set__exception(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_exception");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.TimerThread/Queue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _timerQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timerQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.TimerThread/Queue */
			void set__timerQueue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timerQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.TimerThread/Callback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _timerCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timerCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.TimerThread/Callback */
			void set__timerCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timerCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _enableSsl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enableSsl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__enableSsl(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_enableSsl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpControlStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _connection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_connection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpControlStream */
			void set__connection(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_connection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _stream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set__stream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpWebRequest/RequestStage */
			template <typename T = int> T _requestStage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestStage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpWebRequest/RequestStage */
			void set__requestStage(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_requestStage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _onceFailed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onceFailed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__onceFailed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_onceFailed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _ftpRequestHeaders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ftpRequestHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebHeaderCollection */
			void set__ftpRequestHeaders(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ftpRequestHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpWebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _ftpWebResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ftpWebResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpWebResponse */
			void set__ftpWebResponse(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ftpWebResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _readWriteTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_readWriteTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__readWriteTimeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_readWriteTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ContextAwareResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _writeAsyncResult() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_writeAsyncResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ContextAwareResult */
			void set__writeAsyncResult(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_writeAsyncResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.LazyAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _readAsyncResult() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_readAsyncResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.LazyAsyncResult */
			void set__readAsyncResult(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_readAsyncResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.LazyAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _requestCompleteAsyncResult() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestCompleteAsyncResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.LazyAsyncResult */
			void set__requestCompleteAsyncResult(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_requestCompleteAsyncResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_defaultFtpNetworkCredential() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultFtpNetworkCredential");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.NetworkCredential */
			static void set_s_defaultFtpNetworkCredential(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_defaultFtpNetworkCredential");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_DefaultTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultTimeout");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_DefaultTimeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_DefaultTimeout");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.TimerThread/Queue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultTimerQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultTimerQueue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.TimerThread/Queue */
			static void set_s_DefaultTimerQueue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultTimerQueue");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.FtpMethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.Cache.RequestCachePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultCachePolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultCachePolicy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_DefaultCachePolicy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultCachePolicy", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Method() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Method", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Method(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Method", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_RenameTo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenameTo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RenameTo(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RenameTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Credentials() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Credentials", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Credentials(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Credentials", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RequestUri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestUri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Timeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Timeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Timeout(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Timeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_RemainingTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemainingTimeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ReadWriteTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadWriteTimeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ReadWriteTimeout(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReadWriteTimeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ContentOffset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentOffset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ContentOffset(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContentOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ContentLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ContentLength(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContentLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Proxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Proxy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Proxy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Proxy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ConnectionGroupName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectionGroupName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ConnectionGroupName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ConnectionGroupName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServicePoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServicePoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Aborted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Aborted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginGetResponse(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetResponse", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state);
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EndGetResponse(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRequestStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginGetRequestStream(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetRequestStream", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EndGetRequestStream(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetRequestStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SubmitRequest(bool isAsync) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitRequest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isAsync);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TranslateConnectException(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranslateConnectException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateConnectionAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateConnectionAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.FtpControlStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateConnection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateConnection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TimedSubmitRequestHelper(bool isAsync) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimedSubmitRequestHelper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isAsync);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TimerCallback(BNM::IL2CPP::Il2CppObject* timer, int timeNoticed, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimerCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timer, timeNoticed, context);
			}
			/* @brief Orig Type: System.Net.TimerThread/Queue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TimerQueue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimerQueue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AttemptedRecovery(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttemptedRecovery", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetException(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RequestCallback(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SyncRequestCallback(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncRequestCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AsyncRequestCallback(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncRequestCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Net.FtpWebRequest/RequestStage */
			template <typename T = int> T FinishRequestStage(int stage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishRequestStage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_KeepAlive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeepAlive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_KeepAlive(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_KeepAlive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.Cache.RequestCachePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CachePolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CachePolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CachePolicy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CachePolicy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseBinary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseBinary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseBinary(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseBinary", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UsePassive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsePassive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UsePassive(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UsePassive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientCertificates() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificates", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ClientCertificates(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClientCertificates", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableSsl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableSsl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnableSsl(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableSsl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Headers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Headers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Headers(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Headers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ContentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ContentType(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContentType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseDefaultCredentials() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseDefaultCredentials", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseDefaultCredentials(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseDefaultCredentials", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PreAuthenticate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PreAuthenticate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PreAuthenticate(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PreAuthenticate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_InUse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InUse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureFtpWebResponse(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureFtpWebResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DataStreamClosed(int closeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DataStreamClosed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](closeState);
			}
			
		};
	}
}
