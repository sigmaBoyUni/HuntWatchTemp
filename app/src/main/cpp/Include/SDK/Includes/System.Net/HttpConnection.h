#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpConnection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpConnection", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T onread_cb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onread_cb");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			static void set_onread_cb(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onread_cb");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BufferSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BufferSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BufferSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BufferSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Sockets.Socket */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T sock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Sockets.Socket */
			void set_sock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T stream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set_stream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.EndPointListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T epl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("epl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.EndPointListener */
			void set_epl(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("epl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.MemoryStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ms() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.MemoryStream */
			void set_ms(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ms");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buffer");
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
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T current_line() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current_line");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set_current_line(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("current_line");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ListenerPrefix */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T prefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ListenerPrefix */
			void set_prefix(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prefix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.RequestStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T i_stream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("i_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.RequestStream */
			void set_i_stream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("i_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ResponseStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T o_stream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("o_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ResponseStream */
			void set_o_stream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("o_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T chunked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chunked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_chunked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("chunked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T reuses() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reuses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_reuses(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("reuses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T context_bound() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context_bound");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_context_bound(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("context_bound");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T secure() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secure");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_secure(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("secure");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cert() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cert");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			void set_cert(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cert");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T s_timeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_s_timeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.Timer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T timer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Timer */
			void set_timer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("timer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T local_ep() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("local_ep");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPEndPoint */
			void set_local_ep(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("local_ep");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T last_listener() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("last_listener");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpListener */
			void set_last_listener(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("last_listener");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T client_cert_errors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("client_cert_errors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_client_cert_errors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("client_cert_errors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T client_cert() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("client_cert");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
			void set_client_cert(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("client_cert");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Security.SslStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ssl_stream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ssl_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Security.SslStream */
			void set_ssl_stream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ssl_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpConnection/InputState */
			template <typename T = int> T input_state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("input_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpConnection/InputState */
			void set_input_state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("input_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpConnection/LineState */
			template <typename T = int> T line_state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("line_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpConnection/LineState */
			void set_line_state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("line_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T position() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("position");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_position(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("position");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.Security.SslStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SslStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SslStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ClientCertificateErrors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificateErrors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientCertificate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsClosed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsClosed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Reuses() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Reuses", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalEndPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalEndPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemoteEndPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteEndPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSecure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSecure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.ListenerPrefix */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Prefix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Prefix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Prefix(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Prefix", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTimeout(BNM::IL2CPP::Il2CppObject* unused) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTimeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unused);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginReadRequest() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginReadRequest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.RequestStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRequestStream(bool chunked, int64_t contentlength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestStream", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chunked, contentlength);
			}
			/* @brief Orig Type: System.Net.ResponseStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetResponseStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponseStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnRead(BNM::IL2CPP::Il2CppObject* ares) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRead", 1);
				return __bnm__method__(ares);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnReadInternal(BNM::IL2CPP::Il2CppObject* ares) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReadInternal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ares);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveConnection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveConnection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ProcessInput(BNM::IL2CPP::Il2CppObject* ms) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ms);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadLine(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int len, BNM::IL2CPP::Il2CppObject* used) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, len, used);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendError(BNM::Structures::Mono::String* msg, int status) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendError", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, status);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendError_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unbind() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unbind", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseSocket() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseSocket", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close_1(bool force_close) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force_close);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _ctorb__24_0(BNM::IL2CPP::Il2CppObject* t, BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* ch, int e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__24_0", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, c, ch, e);
			}
			
		};
	}
}
