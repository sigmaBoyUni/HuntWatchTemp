#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebClient : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebClient", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultCopyBufferLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultCopyBufferLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultCopyBufferLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultCopyBufferLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultDownloadBufferLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultDownloadBufferLength");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultDownloadBufferLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultDownloadBufferLength");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DefaultUploadFileContentType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultUploadFileContentType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DefaultUploadFileContentType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DefaultUploadFileContentType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UploadFileContentType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadFileContentType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_UploadFileContentType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UploadFileContentType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UploadValuesContentType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadValuesContentType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_UploadValuesContentType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UploadValuesContentType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _baseAddress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set__baseAddress(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_baseAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _credentials() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ICredentials */
			void set__credentials(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _headers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_headers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebHeaderCollection */
			void set__headers(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_headers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Specialized.NameValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _requestParameters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Specialized.NameValueCollection */
			void set__requestParameters(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_requestParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _webResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_webResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebResponse */
			void set__webResponse(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_webResponse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _webRequest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_webRequest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebRequest */
			void set__webRequest(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_webRequest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			void set__encoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _method() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_method");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__method(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_method");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _initWebClientAsync() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initWebClientAsync");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__initWebClientAsync(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_initWebClientAsync");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _canceled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canceled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__canceled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_canceled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebClient/ProgressData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _progress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_progress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebClient/ProgressData */
			void set__progress(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_progress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _proxy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_proxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IWebProxy */
			void set__proxy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_proxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _proxySet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_proxySet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__proxySet(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_proxySet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _callNesting() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_callNesting");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__callNesting(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_callNesting");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _asyncOp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_asyncOp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.AsyncOperation */
			void set__asyncOp(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_asyncOp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _downloadDataOperationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_downloadDataOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__downloadDataOperationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_downloadDataOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _openReadOperationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_openReadOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__openReadOperationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_openReadOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _openWriteOperationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_openWriteOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__openWriteOperationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_openWriteOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _downloadStringOperationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_downloadStringOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__downloadStringOperationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_downloadStringOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _downloadFileOperationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_downloadFileOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__downloadFileOperationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_downloadFileOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _uploadStringOperationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uploadStringOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__uploadStringOperationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_uploadStringOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _uploadDataOperationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uploadDataOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__uploadDataOperationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_uploadDataOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _uploadFileOperationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uploadFileOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__uploadFileOperationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_uploadFileOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _uploadValuesOperationCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uploadValuesOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__uploadValuesOperationCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_uploadValuesOperationCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _reportDownloadProgressChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reportDownloadProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__reportDownloadProgressChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_reportDownloadProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SendOrPostCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _reportUploadProgressChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reportUploadProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SendOrPostCallback */
			void set__reportUploadProgressChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_reportUploadProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.DownloadStringCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadStringCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DownloadStringCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.DownloadStringCompletedEventHandler */
			void set_DownloadStringCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DownloadStringCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.DownloadDataCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadDataCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DownloadDataCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.DownloadDataCompletedEventHandler */
			void set_DownloadDataCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DownloadDataCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.AsyncCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadFileCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DownloadFileCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.AsyncCompletedEventHandler */
			void set_DownloadFileCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DownloadFileCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.UploadStringCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UploadStringCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadStringCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.UploadStringCompletedEventHandler */
			void set_UploadStringCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UploadStringCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.UploadDataCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UploadDataCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadDataCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.UploadDataCompletedEventHandler */
			void set_UploadDataCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UploadDataCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.UploadFileCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UploadFileCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadFileCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.UploadFileCompletedEventHandler */
			void set_UploadFileCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UploadFileCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.UploadValuesCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UploadValuesCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadValuesCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.UploadValuesCompletedEventHandler */
			void set_UploadValuesCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UploadValuesCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.OpenReadCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenReadCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OpenReadCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.OpenReadCompletedEventHandler */
			void set_OpenReadCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OpenReadCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.OpenWriteCompletedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenWriteCompleted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OpenWriteCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.OpenWriteCompletedEventHandler */
			void set_OpenWriteCompleted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OpenWriteCompleted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.DownloadProgressChangedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadProgressChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DownloadProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.DownloadProgressChangedEventHandler */
			void set_DownloadProgressChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DownloadProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.UploadProgressChangedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UploadProgressChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.UploadProgressChangedEventHandler */
			void set_UploadProgressChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UploadProgressChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Cache.RequestCachePolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $CachePolicy$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CachePolicy$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Cache.RequestCachePolicy */
			void set_$CachePolicy$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CachePolicy$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_parseContentTypeSeparators() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_parseContentTypeSeparators");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_s_parseContentTypeSeparators(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_parseContentTypeSeparators");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_knownEncodings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_knownEncodings");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding[] */
			static void set_s_knownEncodings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_knownEncodings");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $AllowReadStreamBuffering$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AllowReadStreamBuffering$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$AllowReadStreamBuffering$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$AllowReadStreamBuffering$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $AllowWriteStreamBuffering$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AllowWriteStreamBuffering$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$AllowWriteStreamBuffering$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$AllowWriteStreamBuffering$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_DownloadStringCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_DownloadStringCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_DownloadStringCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_DownloadStringCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_DownloadDataCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_DownloadDataCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_DownloadDataCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_DownloadDataCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_DownloadFileCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_DownloadFileCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_DownloadFileCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_DownloadFileCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_UploadStringCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UploadStringCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_UploadStringCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UploadStringCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_UploadDataCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UploadDataCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_UploadDataCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UploadDataCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_UploadFileCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UploadFileCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_UploadFileCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UploadFileCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_UploadValuesCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UploadValuesCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_UploadValuesCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UploadValuesCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_OpenReadCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OpenReadCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_OpenReadCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OpenReadCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_OpenWriteCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OpenWriteCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_OpenWriteCompleted(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OpenWriteCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_DownloadProgressChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_DownloadProgressChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_DownloadProgressChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_DownloadProgressChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_UploadProgressChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UploadProgressChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_UploadProgressChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UploadProgressChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDownloadStringCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDownloadStringCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDownloadDataCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDownloadDataCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDownloadFileCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDownloadFileCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDownloadProgressChanged(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDownloadProgressChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUploadStringCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUploadStringCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUploadDataCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUploadDataCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUploadFileCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUploadFileCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUploadValuesCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUploadValuesCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnUploadProgressChanged(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUploadProgressChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOpenReadCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOpenReadCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOpenWriteCompleted(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOpenWriteCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartOperation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartOperation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T StartAsyncOperation(BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartAsyncOperation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndOperation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndOperation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Encoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Encoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Encoding(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Encoding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_BaseAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BaseAddress(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BaseAddress", 1);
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
			/* @brief Orig Type: System.Collections.Specialized.NameValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_QueryString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueryString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_QueryString(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_QueryString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.WebHeaderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ResponseHeaders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResponseHeaders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = bool> T get_IsBusy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBusy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWebRequest(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebRequest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWebResponse(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Net.WebResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWebResponse_1(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebResponse", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, result);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.WebResponse> */
			template <typename T = void* /*GENERICTYPE*/> T GetWebResponseTaskAsync(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWebResponseTaskAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DownloadData(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DownloadData_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DownloadDataInternal(BNM::IL2CPP::Il2CppObject* address, BNM::IL2CPP::Il2CppObject** request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadDataInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadFile(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadFile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadFile_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadFile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenRead(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenRead", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenRead_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenRead", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenWrite(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWrite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenWrite_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWrite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenWrite_2(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWrite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenWrite_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWrite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadData(BNM::Structures::Mono::String* address, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadData_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadData_2(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadData_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadDataInternal(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject** request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadDataInternal", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data, request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OpenFileInternal(bool needsHeaderAndBoundary, BNM::Structures::Mono::String* fileName, BNM::IL2CPP::Il2CppObject* fs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* formHeaderBytes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* boundaryBytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenFileInternal", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](needsHeaderAndBoundary, fileName, fs, buffer, formHeaderBytes, boundaryBytes);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadFile(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadFile_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadFile_2(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFile", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, fileName);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadFile_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFile", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, fileName);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetValuesToUpload(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValuesToUpload", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadValues(BNM::Structures::Mono::String* address, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadValues_1(BNM::IL2CPP::Il2CppObject* address, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadValues_2(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValues", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadValues_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValues", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T UploadString(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T UploadString_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T UploadString_2(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T UploadString_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T DownloadString(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T DownloadString_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AbortRequest(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbortRequest", 1);
				return __bnm__method__(request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyHeadersTo(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyHeadersTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUri(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUri", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUri_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUri", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DownloadBits(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* writeStream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadBits", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, writeStream);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadBitsAsync(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* writeStream, BNM::IL2CPP::Il2CppObject* asyncOp, void* /*GENERICTYPE*/ completionDelegate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadBitsAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, writeStream, asyncOp, completionDelegate);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UploadBits(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* readStream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int chunkSize, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* header, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* footer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadBits", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, readStream, buffer, chunkSize, header, footer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadBitsAsync(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* readStream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int chunkSize, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* header, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* footer, BNM::IL2CPP::Il2CppObject* asyncOp, void* /*GENERICTYPE*/ completionDelegate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadBitsAsync", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, readStream, buffer, chunkSize, header, footer, asyncOp, completionDelegate);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ByteArrayHasPrefix(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* prefix, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteArray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteArrayHasPrefix", 2);
				return __bnm__method__(prefix, byteArray);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetStringUsingEncoding(BNM::IL2CPP::Il2CppObject* request, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringUsingEncoding", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, data);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MapToDefaultMethod(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapToDefaultMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UrlEncode(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlEncode", 1);
				return __bnm__method__(str);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T UrlEncodeBytesToBytesInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int offset, int count, bool alwaysCreateReturnValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlEncodeBytesToBytesInternal", 4);
				return __bnm__method__(bytes, offset, count, alwaysCreateReturnValue);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T IntToHex(int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntToHex", 1);
				return __bnm__method__(n);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsSafe(char ch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSafe", 1);
				return __bnm__method__(ch);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeOperationCompleted(BNM::IL2CPP::Il2CppObject* asyncOp, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* eventArgs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOperationCompleted", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncOp, callback, eventArgs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OpenReadAsync(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenReadAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OpenReadAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenReadAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OpenWriteAsync(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWriteAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OpenWriteAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWriteAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OpenWriteAsync_2(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWriteAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadStringAsyncCallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* returnBytes, BNM::IL2CPP::Il2CppObject* exception, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadStringAsyncCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnBytes, exception, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadStringAsync(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadStringAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadStringAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadStringAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadDataAsyncCallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* returnBytes, BNM::IL2CPP::Il2CppObject* exception, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadDataAsyncCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnBytes, exception, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadDataAsync(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadDataAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadDataAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadDataAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadFileAsyncCallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* returnBytes, BNM::IL2CPP::Il2CppObject* exception, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadFileAsyncCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnBytes, exception, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadFileAsync(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadFileAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DownloadFileAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* fileName, BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadFileAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName, userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadStringAsync(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadStringAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadStringAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadStringAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadStringAsync_2(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* data, BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadStringAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data, userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadDataAsync(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadDataAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadDataAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadDataAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadDataAsync_2(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadDataAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data, userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadFileAsync(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFileAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadFileAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFileAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, fileName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadFileAsync_2(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* fileName, BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFileAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, fileName, userToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadValuesAsync(BNM::IL2CPP::Il2CppObject* address, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValuesAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadValuesAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValuesAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadValuesAsync_2(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* userToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValuesAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data, userToken);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetExceptionToPropagate(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExceptionToPropagate", 1);
				return __bnm__method__(e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T DownloadStringTaskAsync(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadStringTaskAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T DownloadStringTaskAsync_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadStringTaskAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T OpenReadTaskAsync(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenReadTaskAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T OpenReadTaskAsync_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenReadTaskAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T OpenWriteTaskAsync(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWriteTaskAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T OpenWriteTaskAsync_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWriteTaskAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T OpenWriteTaskAsync_2(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWriteTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.IO.Stream> */
			template <typename T = void* /*GENERICTYPE*/> T OpenWriteTaskAsync_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWriteTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T UploadStringTaskAsync(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadStringTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T UploadStringTaskAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadStringTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T UploadStringTaskAsync_2(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadStringTaskAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T UploadStringTaskAsync_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadStringTaskAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T DownloadDataTaskAsync(BNM::Structures::Mono::String* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadDataTaskAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T DownloadDataTaskAsync_1(BNM::IL2CPP::Il2CppObject* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadDataTaskAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadFileTaskAsync(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadFileTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadFileTaskAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadFileTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadDataTaskAsync(BNM::Structures::Mono::String* address, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadDataTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadDataTaskAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadDataTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadDataTaskAsync_2(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadDataTaskAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadDataTaskAsync_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadDataTaskAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadFileTaskAsync(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFileTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadFileTaskAsync_1(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFileTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, fileName);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadFileTaskAsync_2(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFileTaskAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, fileName);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadFileTaskAsync_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadFileTaskAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, fileName);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadValuesTaskAsync(BNM::Structures::Mono::String* address, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValuesTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadValuesTaskAsync_1(BNM::Structures::Mono::String* address, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValuesTaskAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadValuesTaskAsync_2(BNM::IL2CPP::Il2CppObject* address, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValuesTaskAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, data);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Byte[]> */
			template <typename T = void* /*GENERICTYPE*/> T UploadValuesTaskAsync_3(BNM::IL2CPP::Il2CppObject* address, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadValuesTaskAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](address, method, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleCompletion(void* /*GENERICTYPE*/ tcs, void* e, void* /*GENERICTYPE*/ getResult, void* handler, void* /*GENERICTYPE*/ unregisterHandler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleCompletion", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tcs, e, getResult, handler, unregisterHandler);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostProgressChanged(BNM::IL2CPP::Il2CppObject* asyncOp, BNM::IL2CPP::Il2CppObject* progress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostProgressChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncOp, progress);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThrowIfNull(BNM::IL2CPP::Il2CppObject* argument, BNM::Structures::Mono::String* parameterName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfNull", 2);
				return __bnm__method__(argument, parameterName);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WriteStreamClosed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WriteStreamClosed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WriteStreamClosed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WriteStreamClosed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnWriteStreamClosed(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWriteStreamClosed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_0(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_1(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_1", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_2(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_2", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_3(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_3", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_4(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_4", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_5(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_5", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_6(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_6", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_7(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_7", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_8(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_8", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_9(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_9", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartAsyncOperationb__78_10(BNM::IL2CPP::Il2CppObject* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<StartAsyncOperation>b__78_10", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadStringAsyncb__179_0(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytesResult, BNM::IL2CPP::Il2CppObject* error, BNM::IL2CPP::Il2CppObject* uploadAsyncOp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<UploadStringAsync>b__179_0", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytesResult, error, uploadAsyncOp);
			}
			
		};
	}
}
