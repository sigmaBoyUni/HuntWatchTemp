#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpListenerRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpListenerRequest", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T accept_types() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("accept_types");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_accept_types(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("accept_types");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T content_encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("content_encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			void set_content_encoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("content_encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T content_length() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("content_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_content_length(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("content_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T cl_set() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cl_set");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_cl_set(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cl_set");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CookieCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cookies() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cookies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CookieCollection */
			void set_cookies(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cookies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T headers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebHeaderCollection */
			void set_headers(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("headers");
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
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T input_stream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("input_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set_input_stream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("input_stream");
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
			/* @brief Orig Type: System.Collections.Specialized.NameValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T query_string() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("query_string");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Specialized.NameValueCollection */
			void set_query_string(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("query_string");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T raw_url() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raw_url");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_raw_url(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("raw_url");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T url() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("url");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_url(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("url");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T referrer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("referrer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_referrer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("referrer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T user_languages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("user_languages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_user_languages(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("user_languages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpListenerContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T context() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpListenerContext */
			void set_context(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T is_chunked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_chunked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_is_chunked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_chunked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ka_set() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ka_set");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ka_set(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ka_set");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T keep_alive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keep_alive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_keep_alive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("keep_alive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpListenerRequest/GCCDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T gcc_delegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gcc_delegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpListenerRequest/GCCDelegate */
			void set_gcc_delegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gcc_delegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _100continue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_100continue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set__100continue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_100continue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T separators() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("separators");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_separators(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("separators");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetRequestLine(BNM::Structures::Mono::String* req) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRequestLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](req);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateQueryString(BNM::Structures::Mono::String* query) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateQueryString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](query);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T MaybeUri(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaybeUri", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPredefinedScheme(BNM::Structures::Mono::String* scheme) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPredefinedScheme", 1);
				return __bnm__method__(scheme);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FinishInitialization() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishInitialization", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Unquote(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unquote", 1);
				return __bnm__method__(str);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddHeader(BNM::Structures::Mono::String* header) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddHeader", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](header);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FlushInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AcceptTypes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AcceptTypes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ClientCertificateError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificateError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ContentEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentEncoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ContentLength64() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentLength64", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ContentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.CookieCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Cookies() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cookies", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasEntityBody() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasEntityBody", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Specialized.NameValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Headers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Headers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_HttpMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HttpMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InputStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsAuthenticated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAuthenticated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsLocal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLocal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSecureConnection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSecureConnection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_KeepAlive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeepAlive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalEndPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalEndPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ProtocolVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProtocolVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Specialized.NameValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_QueryString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueryString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_RawUrl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RawUrl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemoteEndPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteEndPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RequestTraceIdentifier() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestTraceIdentifier", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Url() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Url", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UrlReferrer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UrlReferrer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserAgent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserAgent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserHostAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserHostAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserHostName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserHostName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_UserLanguages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserLanguages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginGetClientCertificate(BNM::IL2CPP::Il2CppObject* requestCallback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetClientCertificate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestCallback, state);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EndGetClientCertificate(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetClientCertificate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetClientCertificate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClientCertificate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ServiceName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServiceName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.TransportContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TransportContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TransportContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsWebSocketRequest() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsWebSocketRequest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Security.Cryptography.X509Certificates.X509Certificate2> */
			template <typename T = void* /*GENERICTYPE*/> T GetClientCertificateAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClientCertificateAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
