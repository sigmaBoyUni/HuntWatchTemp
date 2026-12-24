#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class UnityWebRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "UnityWebRequest", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T m_Ptr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_m_Ptr(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Networking.DownloadHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DownloadHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DownloadHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Networking.DownloadHandler */
			void set_m_DownloadHandler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DownloadHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Networking.UploadHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UploadHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UploadHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Networking.UploadHandler */
			void set_m_UploadHandler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UploadHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Networking.CertificateHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CertificateHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CertificateHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Networking.CertificateHandler */
			void set_m_CertificateHandler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CertificateHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Uri() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Uri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_m_Uri(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Uri");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kHttpVerbGET() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kHttpVerbGET");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kHttpVerbGET(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kHttpVerbGET");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kHttpVerbHEAD() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kHttpVerbHEAD");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kHttpVerbHEAD(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kHttpVerbHEAD");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kHttpVerbPOST() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kHttpVerbPOST");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kHttpVerbPOST(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kHttpVerbPOST");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kHttpVerbPUT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kHttpVerbPUT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kHttpVerbPUT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kHttpVerbPUT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kHttpVerbCREATE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kHttpVerbCREATE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kHttpVerbCREATE(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kHttpVerbCREATE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kHttpVerbDELETE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kHttpVerbDELETE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kHttpVerbDELETE(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kHttpVerbDELETE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $disposeCertificateHandlerOnDispose$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposeCertificateHandlerOnDispose$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$disposeCertificateHandlerOnDispose$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposeCertificateHandlerOnDispose$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $disposeDownloadHandlerOnDispose$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposeDownloadHandlerOnDispose$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$disposeDownloadHandlerOnDispose$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposeDownloadHandlerOnDispose$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $disposeUploadHandlerOnDispose$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposeUploadHandlerOnDispose$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$disposeUploadHandlerOnDispose$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposeUploadHandlerOnDispose$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetWebErrorString(int err) {
				static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::GetWebErrorString");
				return (T)__bnm__method__(err);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetHTTPStatusString(int64_t responseCode) {
				static auto __bnm__method__ = (T(*)(int64_t))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::GetHTTPStatusString");
				return (T)__bnm__method__(responseCode);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disposeCertificateHandlerOnDispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposeCertificateHandlerOnDispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disposeCertificateHandlerOnDispose(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposeCertificateHandlerOnDispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disposeDownloadHandlerOnDispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposeDownloadHandlerOnDispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disposeDownloadHandlerOnDispose(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposeDownloadHandlerOnDispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disposeUploadHandlerOnDispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposeUploadHandlerOnDispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disposeUploadHandlerOnDispose(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposeUploadHandlerOnDispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::Release");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalSetDefaults() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSetDefaults", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisposeHandlers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeHandlers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequestAsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginWebRequest() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::BeginWebRequest");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequestAsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SendWebRequest() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendWebRequest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::Abort");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/UnityWebRequestError */
			template <typename T = int> T SetMethod(int methodType) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::SetMethod");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, methodType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalSetMethod(int methodType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSetMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodType);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/UnityWebRequestError */
			template <typename T = int> T SetCustomMethod(BNM::Structures::Mono::String* customMethodName) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::SetCustomMethod");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, customMethodName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalSetCustomMethod(BNM::Structures::Mono::String* customMethodName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSetCustomMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](customMethodName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_method(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_method", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/UnityWebRequestError */
			template <typename T = int> T GetError() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::GetError");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_error() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_error", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_url(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_url", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uri() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uri", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_uri(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uri", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetUrl() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::GetUrl");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/UnityWebRequestError */
			template <typename T = int> T SetUrl(BNM::Structures::Mono::String* url) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::SetUrl");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, url);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalSetUrl(BNM::Structures::Mono::String* url) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalSetUrl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](url);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_responseCode() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::get_responseCode");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetUploadProgress() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::GetUploadProgress");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsExecuting() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::IsExecuting");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_uploadProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uploadProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isModifiable() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::get_isModifiable");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isDone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isNetworkError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isNetworkError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isHttpError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHttpError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/Result */
			template <typename T = int> T get_result() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::get_result");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetDownloadProgress() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::GetDownloadProgress");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_downloadProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_downloadProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T get_downloadedBytes() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::get_downloadedBytes");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/UnityWebRequestError */
			template <typename T = int> T InternalSetRequestHeader(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::InternalSetRequestHeader");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetRequestHeader(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRequestHeader", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetResponseHeader(BNM::Structures::Mono::String* name) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::GetResponseHeader");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetResponseHeaderKeys() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::GetResponseHeaderKeys");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T GetResponseHeaders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResponseHeaders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/UnityWebRequestError */
			template <typename T = int> T SetUploadHandler(BNM::IL2CPP::Il2CppObject* uh) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::SetUploadHandler");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, uh);
			}
			/* @brief Orig Type: UnityEngine.Networking.UploadHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uploadHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uploadHandler", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_uploadHandler(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uploadHandler", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/UnityWebRequestError */
			template <typename T = int> T SetDownloadHandler(BNM::IL2CPP::Il2CppObject* dh) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::SetDownloadHandler");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, dh);
			}
			/* @brief Orig Type: UnityEngine.Networking.DownloadHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_downloadHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_downloadHandler", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_downloadHandler(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_downloadHandler", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/UnityWebRequestError */
			template <typename T = int> T SetCertificateHandler(BNM::IL2CPP::Il2CppObject* ch) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::SetCertificateHandler");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ch);
			}
			/* @brief Orig Type: UnityEngine.Networking.CertificateHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_certificateHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_certificateHandler", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_certificateHandler(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_certificateHandler", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest/UnityWebRequestError */
			template <typename T = int> T SetTimeoutMsec(int timeout) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine.Networking::UnityWebRequest::SetTimeoutMsec");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, timeout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_timeout(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_timeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest */
			template <typename T = UnityEngine::Networking::UnityWebRequest*> static T Get(BNM::Structures::Mono::String* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(uri);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest */
			template <typename T = UnityEngine::Networking::UnityWebRequest*> static T Get_1(BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(uri);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest */
			template <typename T = UnityEngine::Networking::UnityWebRequest*> static T Head(BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Head", 1);
				return __bnm__method__(uri);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest */
			template <typename T = UnityEngine::Networking::UnityWebRequest*> static T Put(BNM::Structures::Mono::String* uri, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bodyData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Put", 2);
				return __bnm__method__(uri, bodyData);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest */
			template <typename T = UnityEngine::Networking::UnityWebRequest*> static T Post(BNM::Structures::Mono::String* uri, BNM::IL2CPP::Il2CppObject* formData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Post", 2);
				return __bnm__method__(uri, formData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetupPost(UnityEngine::Networking::UnityWebRequest* request, BNM::IL2CPP::Il2CppObject* formData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupPost", 2);
				return __bnm__method__(request, formData);
			}
			/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest */
			template <typename T = UnityEngine::Networking::UnityWebRequest*> static T Post_1(BNM::Structures::Mono::String* uri, void* /*GENERICTYPE*/ multipartFormSections, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* boundary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Post", 3);
				return __bnm__method__(uri, multipartFormSections, boundary);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetupPost_1(UnityEngine::Networking::UnityWebRequest* request, void* /*GENERICTYPE*/ multipartFormSections, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* boundary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupPost", 3);
				return __bnm__method__(request, multipartFormSections, boundary);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UnEscapeURL(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnEscapeURL", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UnEscapeURL_1(BNM::Structures::Mono::String* s, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnEscapeURL", 2);
				return __bnm__method__(s, e);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeFormSections(void* /*GENERICTYPE*/ multipartFormSections, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* boundary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeFormSections", 2);
				return __bnm__method__(multipartFormSections, boundary);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GenerateBoundary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateBoundary", 0);
				return __bnm__method__();
			}
			
		};
	}
}
