#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Internal {
		class PlayFabWebRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Internal", "PlayFabWebRequest", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Action> */
			template <typename T = void* /*GENERICTYPE*/> static T ResultQueueTransferThread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ResultQueueTransferThread");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Action> */
			static void set_ResultQueueTransferThread(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ResultQueueTransferThread");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Action> */
			template <typename T = void* /*GENERICTYPE*/> static T ResultQueueMainThread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ResultQueueMainThread");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Action> */
			static void set_ResultQueueMainThread(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ResultQueueMainThread");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.Internal.CallRequestContainer> */
			template <typename T = void* /*GENERICTYPE*/> static T ActiveRequests() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveRequests");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.Internal.CallRequestContainer> */
			static void set_ActiveRequests(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ActiveRequests");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T certValidationSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certValidationSet");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_certValidationSet(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("certValidationSet");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.Thread */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _requestQueueThread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestQueueThread");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Thread */
			static void set__requestQueueThread(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_requestQueueThread");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _ThreadLock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ThreadLock");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set__ThreadLock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ThreadLock");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.TimeSpan */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ThreadKillTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ThreadKillTimeout");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.TimeSpan */
			static void set_ThreadKillTimeout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ThreadKillTimeout");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _threadKillTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_threadKillTime");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			static void set__threadKillTime(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_threadKillTime");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _isApplicationPlaying() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isApplicationPlaying");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__isApplicationPlaying(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isApplicationPlaying");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T _activeCallCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeCallCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set__activeCallCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_activeCallCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T _unityVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unityVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set__unityVersion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_unityVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isInitialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isInitialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isInitialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isInitialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SkipCertificateValidation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipCertificateValidation", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_CustomCertValidationHook(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CustomCertValidationHook", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupCertificates() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupCertificates", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AcceptAllCertifications(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* certificate, BNM::IL2CPP::Il2CppObject* chain, int sslPolicyErrors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptAllCertifications", 4);
				return __bnm__method__(sender, certificate, chain, sslPolicyErrors);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimpleGetCall(BNM::Structures::Mono::String* fullUrl, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimpleGetCall", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullUrl, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimplePutCall(BNM::Structures::Mono::String* fullUrl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* payload, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplePutCall", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullUrl, payload, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimplePostCall(BNM::Structures::Mono::String* fullUrl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* payload, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplePostCall", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullUrl, payload, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimpleHttpsWorker(BNM::Structures::Mono::String* httpMethod, BNM::Structures::Mono::String* fullUrl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* payload, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimpleHttpsWorker", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](httpMethod, fullUrl, payload, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeApiCall(BNM::IL2CPP::Il2CppObject* reqContainerObj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeApiCall", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reqContainerObj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ActivateThreadWorker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateThreadWorker", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WorkerThreadMainLoop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorkerThreadMainLoop", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Post(BNM::IL2CPP::Il2CppObject* reqContainer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Post", 1);
				return __bnm__method__(reqContainer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ProcessHttpResponse(BNM::IL2CPP::Il2CppObject* reqContainer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHttpResponse", 1);
				return __bnm__method__(reqContainer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueRequestError(BNM::IL2CPP::Il2CppObject* reqContainer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueRequestError", 1);
				return __bnm__method__(reqContainer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ProcessJsonResponse(BNM::IL2CPP::Il2CppObject* reqContainer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessJsonResponse", 1);
				return __bnm__method__(reqContainer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ResponseToString(BNM::IL2CPP::Il2CppObject* webResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResponseToString", 1);
				return __bnm__method__(webResponse);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetPendingMessages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPendingMessages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
