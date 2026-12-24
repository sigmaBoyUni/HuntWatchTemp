#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class FtpControlStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "FtpControlStream", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.Sockets.Socket */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _dataSocket() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataSocket");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Sockets.Socket */
			void set__dataSocket(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dataSocket");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPEndPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _passiveEndPoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_passiveEndPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPEndPoint */
			void set__passiveEndPoint(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_passiveEndPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.TlsStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _tlsStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tlsStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.TlsStream */
			void set__tlsStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_tlsStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _bannerMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bannerMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set__bannerMessage(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bannerMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _welcomeMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_welcomeMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set__welcomeMessage(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_welcomeMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _exitMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exitMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set__exitMessage(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_exitMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.WeakReference */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _credentials() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.WeakReference */
			void set__credentials(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _currentTypeSetting() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentTypeSetting");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__currentTypeSetting(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_currentTypeSetting");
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
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _lastModified() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastModified");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set__lastModified(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lastModified");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _dataHandshakeStarted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataHandshakeStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__dataHandshakeStarted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_dataHandshakeStarted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _loginDirectory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_loginDirectory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__loginDirectory(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_loginDirectory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _establishedServerDirectory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_establishedServerDirectory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__establishedServerDirectory(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_establishedServerDirectory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _requestedServerDirectory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestedServerDirectory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__requestedServerDirectory(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_requestedServerDirectory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _responseUri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_responseUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set__responseUri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_responseUri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpLoginState */
			template <typename T = BNM::Types::byte> T _loginState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_loginState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpLoginState */
			void set__loginState(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("_loginState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.FtpStatusCode */
			template <typename T = int> T StatusCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StatusCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.FtpStatusCode */
			void set_StatusCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("StatusCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T StatusLine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StatusLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_StatusLine(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("StatusLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_acceptCallbackDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_acceptCallbackDelegate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			static void set_s_acceptCallbackDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_acceptCallbackDelegate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_connectCallbackDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_connectCallbackDelegate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			static void set_s_connectCallbackDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_connectCallbackDelegate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_SSLHandshakeCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SSLHandshakeCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			static void set_s_SSLHandshakeCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_SSLHandshakeCallback");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Credentials() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Credentials", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Credentials(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Credentials", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AbortConnect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbortConnect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AcceptCallback(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptCallback", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConnectCallback(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectCallback", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SSLHandshakeCallback(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SSLHandshakeCallback", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Net.CommandStream/PipelineInstruction */
			template <typename T = int> T QueueOrCreateFtpDataStream(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueOrCreateFtpDataStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.CommandStream/PipelineInstruction */
			template <typename T = int> T PipelineCallback(BNM::IL2CPP::Il2CppObject* entry, BNM::IL2CPP::Il2CppObject* response, bool timeout, BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PipelineCallback", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry, response, timeout, stream);
			}
			/* @brief Orig Type: System.Net.CommandStream/PipelineEntry[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T BuildCommandsList(BNM::IL2CPP::Il2CppObject* req) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildCommandsList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](req);
			}
			/* @brief Orig Type: System.Net.CommandStream/PipelineInstruction */
			template <typename T = int> T QueueOrCreateDataConection(BNM::IL2CPP::Il2CppObject* entry, BNM::IL2CPP::Il2CppObject* response, bool timeout, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject** isSocketReady) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueOrCreateDataConection", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry, response, timeout, stream, isSocketReady);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetPathInfo(int pathOption, BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject** path, BNM::IL2CPP::Il2CppObject** directory, BNM::IL2CPP::Il2CppObject** filename) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPathInfo", 5);
				return __bnm__method__(pathOption, uri, path, directory, filename);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T FormatAddress(BNM::IL2CPP::Il2CppObject* address, int Port) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatAddress", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, Port);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T FormatAddressV6(BNM::IL2CPP::Il2CppObject* address, int port) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatAddressV6", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, port);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ContentLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastModified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastModified", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ResponseUri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResponseUri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_BannerMessage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BannerMessage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_WelcomeMessage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WelcomeMessage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ExitMessage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExitMessage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T GetContentLengthFrom213Response(BNM::Structures::Mono::String* responseString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContentLengthFrom213Response", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseString);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLastModifiedFrom213Response(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastModifiedFrom213Response", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TryUpdateResponseUri(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryUpdateResponseUri", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TryUpdateContentLength(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryUpdateContentLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetLoginDirectory(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLoginDirectory", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetPortV4(BNM::Structures::Mono::String* responseString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPortV4", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseString);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetPortV6(BNM::Structures::Mono::String* responseString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPortV6", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseString);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateFtpListenerSocket(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFtpListenerSocket", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetPortCommandLine(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPortCommandLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T FormatFtpCommand(BNM::Structures::Mono::String* command, BNM::Structures::Mono::String* parameter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatFtpCommand", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command, parameter);
			}
			/* @brief Orig Type: System.Net.Sockets.Socket */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateFtpDataSocket(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* templateSocket) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFtpDataSocket", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, templateSocket);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckValid(BNM::IL2CPP::Il2CppObject* response, BNM::IL2CPP::Il2CppObject* validThrough, BNM::IL2CPP::Il2CppObject* completeLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckValid", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, validThrough, completeLength);
			}
			/* @brief Orig Type: System.Net.TriState */
			template <typename T = int> T IsFtpDataStreamWriteable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFtpDataStreamWriteable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
