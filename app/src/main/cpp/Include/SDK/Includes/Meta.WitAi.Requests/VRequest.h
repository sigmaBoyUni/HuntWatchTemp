#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Requests {
			class VRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Requests", "VRequest", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxConcurrentRequests() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxConcurrentRequests");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MaxConcurrentRequests(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxConcurrentRequests");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T _requestCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestCount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set__requestCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_requestCount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $Timeout$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Timeout$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$Timeout$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Timeout$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsPerforming$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsPerforming$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsPerforming$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsPerforming$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $IsComplete$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsComplete$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$IsComplete$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsComplete$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $ResponseCode$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ResponseCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$ResponseCode$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ResponseCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $UploadProgress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UploadProgress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$UploadProgress$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$UploadProgress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $DownloadProgress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DownloadProgress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$DownloadProgress$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$DownloadProgress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _request() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_request");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Networking.UnityWebRequest */
				void set__request(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_request");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VRequest/RequestProgressDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onDownloadProgress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onDownloadProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Requests.VRequest/RequestProgressDelegate */
				void set__onDownloadProgress(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onDownloadProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VRequest/RequestFirstResponseDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onFirstResponse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onFirstResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Requests.VRequest/RequestFirstResponseDelegate */
				void set__onFirstResponse(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onFirstResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VRequest/RequestCompleteDelegate`1<UnityEngine.Networking.UnityWebRequest> */
				template <typename T = void* /*GENERICTYPE*/> T _onComplete() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Requests.VRequest/RequestCompleteDelegate`1<UnityEngine.Networking.UnityWebRequest> */
				void set__onComplete(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_onComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.CoroutineUtility/CoroutinePerformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _coroutine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_coroutine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.CoroutineUtility/CoroutinePerformer */
				void set__coroutine(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_coroutine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsPerforming() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPerforming", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsPerforming(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPerforming", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsComplete(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ResponseCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResponseCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ResponseCode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ResponseCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_UploadProgress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UploadProgress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UploadProgress(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UploadProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_DownloadProgress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DownloadProgress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DownloadProgress(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DownloadProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Request(BNM::IL2CPP::Il2CppObject* unityRequest, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Request", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unityRequest, onComplete);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T CleanUrl(BNM::Structures::Mono::String* url) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanUrl", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](url);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T GetHeaders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeaders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PerformUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Begin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Begin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsRequestComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRequestComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Complete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Cancel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Unload() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unload", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetSpecificRequestError(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpecificRequestError", 1);
					return __bnm__method__(request);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestFileHeaders(BNM::IL2CPP::Il2CppObject* uri, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestFileHeaders", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestFile(BNM::IL2CPP::Il2CppObject* uri, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestFile", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestFileDownload(BNM::Structures::Mono::String* downloadPath, BNM::IL2CPP::Il2CppObject* unityRequest, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestFileDownload", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](downloadPath, unityRequest, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestFileExists(BNM::Structures::Mono::String* checkPath, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestFileExists", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](checkPath, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestText(BNM::IL2CPP::Il2CppObject* unityRequest, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestText", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unityRequest, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestJson(BNM::IL2CPP::Il2CppObject* unityRequest, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestJson", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unityRequest, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestJsonGet(BNM::IL2CPP::Il2CppObject* uri, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestJsonGet", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestJsonPost(BNM::IL2CPP::Il2CppObject* uri, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* postData, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestJsonPost", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, postData, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestJsonPost_1(BNM::IL2CPP::Il2CppObject* uri, BNM::Structures::Mono::String* postText, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestJsonPost", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, postText, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestJsonPut(BNM::IL2CPP::Il2CppObject* uri, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* putData, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestJsonPut", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, putData, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestJsonPut_1(BNM::IL2CPP::Il2CppObject* uri, BNM::Structures::Mono::String* putText, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestJsonPut", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, putText, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestAudioStream(BNM::IL2CPP::Il2CppObject* clipStream, BNM::IL2CPP::Il2CppObject* unityRequest, void* /*GENERICTYPE*/ onClipStreamReady, int audioType, bool audioStream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestAudioStream", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipStream, unityRequest, onClipStreamReady, audioType, audioStream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRequestAudioReady(BNM::IL2CPP::Il2CppObject* clipStream, int audioType, BNM::IL2CPP::Il2CppObject* request, BNM::Structures::Mono::String* error, void* /*GENERICTYPE*/ onClipStreamReady) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestAudioReady", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipStream, audioType, request, error, onClipStreamReady);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestAudioStream_1(BNM::IL2CPP::Il2CppObject* clipStream, BNM::IL2CPP::Il2CppObject* uri, void* /*GENERICTYPE*/ onClipReady, int audioType, bool audioStream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestAudioStream", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipStream, uri, onClipReady, audioType, audioStream);
				}
				
			};
		}
	}
}
