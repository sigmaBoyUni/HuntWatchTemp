#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpWebRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpWebRequest", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T requestUri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_requestUri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("requestUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T actualUri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("actualUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_actualUri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("actualUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hostChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hostChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hostChanged(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hostChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T allowAutoRedirect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowAutoRedirect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_allowAutoRedirect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowAutoRedirect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T allowBuffering() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowBuffering");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_allowBuffering(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowBuffering");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T allowReadStreamBuffering() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowReadStreamBuffering");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_allowReadStreamBuffering(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowReadStreamBuffering");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T certificates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certificates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
			void set_certificates(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certificates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T connectionGroup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_connectionGroup(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("connectionGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T haveContentLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("haveContentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_haveContentLength(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("haveContentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T contentLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_contentLength(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("contentLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpContinueDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T continueDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("continueDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpContinueDelegate */
			void set_continueDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("continueDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CookieContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cookieContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cookieContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CookieContainer */
			void set_cookieContainer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cookieContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T credentials() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ICredentials */
			void set_credentials(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T haveResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("haveResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_haveResponse(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("haveResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T requestSent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestSent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_requestSent(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("requestSent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T webHeaders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("webHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebHeaderCollection */
			void set_webHeaders(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("webHeaders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T keepAlive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keepAlive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_keepAlive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("keepAlive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T maxAutoRedirect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxAutoRedirect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_maxAutoRedirect(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxAutoRedirect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T mediaType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mediaType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_mediaType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("mediaType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T method() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("method");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_method(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("method");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T initialMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_initialMethod(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("initialMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T pipelined() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pipelined");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_pipelined(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("pipelined");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T preAuthenticate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preAuthenticate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_preAuthenticate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("preAuthenticate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T usedPreAuth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usedPreAuth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_usedPreAuth(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("usedPreAuth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			void set_version(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T force_version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("force_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_force_version(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("force_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T actualVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("actualVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			void set_actualVersion(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("actualVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T proxy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("proxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IWebProxy */
			void set_proxy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("proxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T sendChunked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sendChunked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_sendChunked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("sendChunked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T servicePoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("servicePoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServicePoint */
			void set_servicePoint(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("servicePoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T timeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_timeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T continueTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("continueTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_continueTimeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("continueTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebRequestStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T writeStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writeStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebRequestStream */
			void set_writeStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("writeStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpWebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T webResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("webResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpWebResponse */
			void set_webResponse(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("webResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebCompletionSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T responseTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("responseTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebCompletionSource */
			void set_responseTask(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("responseTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T currentOperation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebOperation */
			void set_currentOperation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T aborted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aborted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_aborted(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("aborted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T gotRequestStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gotRequestStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_gotRequestStream(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("gotRequestStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T redirects() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("redirects");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_redirects(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("redirects");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T expectContinue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expectContinue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_expectContinue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("expectContinue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T getResponseCalled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getResponseCalled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_getResponseCalled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("getResponseCalled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T locker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_locker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("locker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T finished_reading() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("finished_reading");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_finished_reading(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("finished_reading");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.DecompressionMethods */
			template <typename T = int> T auto_decomp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("auto_decomp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.DecompressionMethods */
			void set_auto_decomp(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("auto_decomp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T maxResponseHeadersLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxResponseHeadersLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_maxResponseHeadersLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxResponseHeadersLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T defaultMaxResponseHeadersLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultMaxResponseHeadersLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_defaultMaxResponseHeadersLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("defaultMaxResponseHeadersLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T defaultMaximumErrorResponseLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultMaximumErrorResponseLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_defaultMaximumErrorResponseLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("defaultMaximumErrorResponseLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Cache.RequestCachePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T defaultCachePolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultCachePolicy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Cache.RequestCachePolicy */
			static void set_defaultCachePolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultCachePolicy");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T readWriteTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readWriteTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_readWriteTimeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("readWriteTimeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T tlsProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tlsProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Net.Security.MobileTlsProvider */
			void set_tlsProvider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tlsProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T tlsSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tlsSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Security.Interface.MonoTlsSettings */
			void set_tlsSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tlsSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServerCertValidationCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T certValidationCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certValidationCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServerCertValidationCallback */
			void set_certValidationCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certValidationCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hostHasPort() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hostHasPort");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hostHasPort(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hostHasPort");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T hostUri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hostUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_hostUri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hostUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpWebRequest/AuthorizationState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T auth_state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("auth_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpWebRequest/AuthorizationState */
			void set_auth_state(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("auth_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpWebRequest/AuthorizationState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T proxy_auth_state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("proxy_auth_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpWebRequest/AuthorizationState */
			void set_proxy_auth_state(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("proxy_auth_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<System.IO.Stream,System.Threading.Tasks.Task> */
			template <typename T = void* /*GENERICTYPE*/> T ResendContentFactory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ResendContentFactory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<System.IO.Stream,System.Threading.Tasks.Task> */
			void set_ResendContentFactory(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ResendContentFactory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ThrowOnError$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ThrowOnError$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ThrowOnError$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ThrowOnError$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T unsafe_auth_blah() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unsafe_auth_blah");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_unsafe_auth_blah(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("unsafe_auth_blah");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ReuseConnection$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReuseConnection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ReuseConnection$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ReuseConnection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetAuthorization() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetAuthorization", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSpecialHeaders(BNM::Structures::Mono::String* HeaderName, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSpecialHeaders", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](HeaderName, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Accept() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Accept", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Accept(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Accept", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Address() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Address", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Address(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Address", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowAutoRedirect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowAutoRedirect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AllowAutoRedirect(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowAutoRedirect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowWriteStreamBuffering() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowWriteStreamBuffering", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AllowWriteStreamBuffering(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowWriteStreamBuffering", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowReadStreamBuffering() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowReadStreamBuffering", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AllowReadStreamBuffering(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowReadStreamBuffering", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMustImplement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMustImplement", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.DecompressionMethods */
			template <typename T = int> T get_AutomaticDecompression() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AutomaticDecompression", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AutomaticDecompression(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AutomaticDecompression", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_InternalAllowBuffering() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalAllowBuffering", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_MethodWithBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodWithBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TlsProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TlsProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TlsSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TlsSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Connection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Connection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Connection(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Connection", 1);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_InternalContentLength(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InternalContentLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ThrowOnError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThrowOnError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ThrowOnError(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ThrowOnError", 1);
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
			/* @brief Orig Type: System.Net.HttpContinueDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ContinueDelegate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContinueDelegate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ContinueDelegate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContinueDelegate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.CookieContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CookieContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CookieContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CookieContainer(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CookieContainer", 1);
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
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Date() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Date", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Date(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Date", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDateHeaderHelper(BNM::Structures::Mono::String* headerName, BNM::IL2CPP::Il2CppObject* dateTime) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDateHeaderHelper", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](headerName, dateTime);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_DefaultMaximumErrorResponseLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultMaximumErrorResponseLength", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_DefaultMaximumErrorResponseLength(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultMaximumErrorResponseLength", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Expect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Expect(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Expect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HaveResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HaveResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = BNM::Structures::Mono::String*> T get_Host() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Host", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Host(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Host", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetHostUri(BNM::Structures::Mono::String* hostName, BNM::IL2CPP::Il2CppObject** hostUri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetHostUri", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hostName, hostUri);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IfModifiedSince() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IfModifiedSince", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IfModifiedSince(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IfModifiedSince", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaximumAutomaticRedirections() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaximumAutomaticRedirections", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaximumAutomaticRedirections(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaximumAutomaticRedirections", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaximumResponseHeadersLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaximumResponseHeadersLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaximumResponseHeadersLength(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaximumResponseHeadersLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_DefaultMaximumResponseHeadersLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultMaximumResponseHeadersLength", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_DefaultMaximumResponseHeadersLength(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultMaximumResponseHeadersLength", 1);
				return __bnm__method__($value);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ContinueTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContinueTimeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ContinueTimeout(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContinueTimeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MediaType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MediaType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MediaType(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MediaType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Pipelined() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pipelined", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Pipelined(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Pipelined", 1);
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
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ProtocolVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProtocolVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ProtocolVersion(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProtocolVersion", 1);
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
			template <typename T = BNM::Structures::Mono::String*> T get_Referer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Referer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Referer(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Referer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RequestUri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestUri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SendChunked() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendChunked", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SendChunked(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendChunked", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServicePoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServicePoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServicePointNoLock() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServicePointNoLock", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsCookieContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsCookieContainer", 0);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_TransferEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TransferEncoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TransferEncoding(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TransferEncoding", 1);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserAgent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserAgent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UserAgent(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserAgent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UnsafeAuthenticatedConnectionSharing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnsafeAuthenticatedConnectionSharing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UnsafeAuthenticatedConnectionSharing(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UnsafeAuthenticatedConnectionSharing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_GotRequestStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GotRequestStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ExpectContinue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExpectContinue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ExpectContinue(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExpectContinue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AuthUri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthUri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ProxyQuery() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProxyQuery", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.ServerCertValidationCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServerCertValidationCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerCertValidationCallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.Security.RemoteCertificateValidationCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServerCertificateValidationCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerCertificateValidationCallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ServerCertificateValidationCallback(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServerCertificateValidationCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetServicePoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetServicePoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange(int range) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](range);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange_1(int from, int to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange_2(BNM::Structures::Mono::String* rangeSpecifier, int range) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rangeSpecifier, range);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange_3(BNM::Structures::Mono::String* rangeSpecifier, int from, int to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rangeSpecifier, from, to);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange_4(int64_t range) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](range);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange_5(int64_t from, int64_t to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange_6(BNM::Structures::Mono::String* rangeSpecifier, int64_t range) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rangeSpecifier, range);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRange_7(BNM::Structures::Mono::String* rangeSpecifier, int64_t from, int64_t to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rangeSpecifier, from, to);
			}
			/* @brief Orig Type: System.Net.WebOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SendRequest(bool redirecting, BNM::IL2CPP::Il2CppObject* writeBuffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendRequest", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](redirecting, writeBuffer, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T MyGetRequestStreamAsync(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MyGetRequestStreamAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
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
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRequestStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRequestStream_1(BNM::IL2CPP::Il2CppObject** context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T GetRequestStreamAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestStreamAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T RunWithTimeout(void* /*GENERICTYPE*/ func, int timeout, BNM::IL2CPP::Il2CppObject* abort, void* /*GENERICTYPE*/ aborted, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunWithTimeout", 5);
				return __bnm__method__(func, timeout, abort, aborted, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T RunWithTimeoutWorker(void* /*GENERICTYPE*/ workerTask, int timeout, BNM::IL2CPP::Il2CppObject* abort, void* /*GENERICTYPE*/ aborted, BNM::IL2CPP::Il2CppObject* cts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunWithTimeoutWorker", 5);
				return __bnm__method__(workerTask, timeout, abort, aborted, cts);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T RunWithTimeout_1(void* /*GENERICTYPE*/ func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunWithTimeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](func);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.HttpWebResponse> */
			template <typename T = void* /*GENERICTYPE*/> T MyGetResponseAsync(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MyGetResponseAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.ValueTuple`5<System.Net.HttpWebResponse,System.Boolean,System.Boolean,System.Net.BufferOffsetSize,System.Net.WebOperation>> */
			template <typename T = void* /*GENERICTYPE*/> T GetResponseFromData(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponseFromData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, cancellationToken);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FlattenException(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlattenException", 1);
				return __bnm__method__(e);
			}
			/* @brief Orig Type: System.Net.WebException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWebException(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Net.WebException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetWebException_1(BNM::IL2CPP::Il2CppObject* e, bool aborted) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebException", 2);
				return __bnm__method__(e, aborted);
			}
			/* @brief Orig Type: System.Net.WebException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateRequestAbortedException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateRequestAbortedException", 0);
				return __bnm__method__();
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EndGetRequestStream_1(BNM::IL2CPP::Il2CppObject* asyncResult, BNM::IL2CPP::Il2CppObject** context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetRequestStream", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult, context);
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_FinishedReading() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FinishedReading", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FinishedReading(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FinishedReading", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Aborted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Aborted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* serializationInfo, BNM::IL2CPP::Il2CppObject* streamingContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationInfo, streamingContext);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckRequestStarted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckRequestStarted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoContinueDelegate(int statusCode, BNM::IL2CPP::Il2CppObject* headers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoContinueDelegate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statusCode, headers);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RewriteRedirectToGet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RewriteRedirectToGet", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Redirect(int code, BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Redirect", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, response);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetHeaders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeaders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPreAuthenticate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPreAuthenticate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetRequestHeaders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestHeaders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ValueTuple`2<System.Net.WebOperation,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T HandleNtlmAuth(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* response, BNM::IL2CPP::Il2CppObject* writeBuffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleNtlmAuth", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, response, writeBuffer, cancellationToken);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckAuthorization(BNM::IL2CPP::Il2CppObject* response, int code) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAuthorization", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, code);
			}
			/* @brief Orig Type: System.ValueTuple`2<System.Threading.Tasks.Task`1<System.Net.BufferOffsetSize>,System.Net.WebException> */
			template <typename T = void* /*GENERICTYPE*/> T GetRewriteHandler(BNM::IL2CPP::Il2CppObject* response, bool redirect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRewriteHandler", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, redirect);
			}
			/* @brief Orig Type: System.ValueTuple`4<System.Boolean,System.Boolean,System.Threading.Tasks.Task`1<System.Net.BufferOffsetSize>,System.Net.WebException> */
			template <typename T = void* /*GENERICTYPE*/> T CheckFinalStatus(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckFinalStatus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ReuseConnection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReuseConnection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ReuseConnection(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReuseConnection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GenerateConnectionGroup(BNM::Structures::Mono::String* connectionGroupName, bool unsafeConnectionGroup, bool isInternalGroup) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateConnectionGroup", 3);
				return __bnm__method__(connectionGroupName, unsafeConnectionGroup, isInternalGroup);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RunWithTimeoutb__242_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RunWithTimeout>b__242_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.BufferOffsetSize> */
			template <typename T = void* /*GENERICTYPE*/> T GetRewriteHandlerb__271_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetRewriteHandler>b__271_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
