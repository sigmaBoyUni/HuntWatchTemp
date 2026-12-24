#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Internal {
		class PlayFabHttp : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Internal", "PlayFabHttp", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.Internal.CallRequestContainer> */
			template <typename T = void* /*GENERICTYPE*/> static T _apiCallQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_apiCallQueue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.Internal.CallRequestContainer> */
			static void set__apiCallQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_apiCallQueue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.Internal.PlayFabHttp/ApiProcessingEvent`1<PlayFab.Internal.ApiProcessingEventArgs> */
			template <typename T = void* /*GENERICTYPE*/> static T ApiProcessingEventHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApiProcessingEventHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.Internal.PlayFabHttp/ApiProcessingEvent`1<PlayFab.Internal.ApiProcessingEventArgs> */
			static void set_ApiProcessingEventHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ApiProcessingEventHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.Internal.PlayFabHttp/ApiProcessErrorEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ApiProcessingErrorEventHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApiProcessingErrorEventHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.Internal.PlayFabHttp/ApiProcessErrorEvent */
			static void set_ApiProcessingErrorEventHandler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ApiProcessingErrorEventHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T GlobalHeaderInjection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GlobalHeaderInjection");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			static void set_GlobalHeaderInjection(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GlobalHeaderInjection");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.Public.IPlayFabLogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _logger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_logger");
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.Public.IPlayFabLogger */
			static void set__logger(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_logger");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.Public.IScreenTimeTracker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T screenTimeTracker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("screenTimeTracker");
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.Public.IScreenTimeTracker */
			static void set_screenTimeTracker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("screenTimeTracker");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T delayBetweenBatches() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("delayBetweenBatches");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_delayBetweenBatches(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("delayBetweenBatches");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Collections.IEnumerator> */
			template <typename T = void* /*GENERICTYPE*/> T _injectedCoroutines() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_injectedCoroutines");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Collections.IEnumerator> */
			void set__injectedCoroutines(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_injectedCoroutines");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Action> */
			template <typename T = void* /*GENERICTYPE*/> T _injectedAction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_injectedAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Action> */
			void set__injectedAction(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_injectedAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_ApiProcessingEventHandler(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ApiProcessingEventHandler", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_ApiProcessingEventHandler(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ApiProcessingEventHandler", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_ApiProcessingErrorEventHandler(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ApiProcessingErrorEventHandler", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_ApiProcessingErrorEventHandler(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ApiProcessingErrorEventHandler", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetPendingMessages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPendingMessages", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitializeHttp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeHttp", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitializeLogger(BNM::IL2CPP::Il2CppObject* setLogger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeLogger", 1);
				return __bnm__method__(setLogger);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitializeScreenTimeTracker(BNM::Structures::Mono::String* entityId, BNM::Structures::Mono::String* entityType, BNM::Structures::Mono::String* playFabUserId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeScreenTimeTracker", 3);
				return __bnm__method__(entityId, entityType, playFabUserId);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SendScreenTimeEvents(float secondsBetweenBatches) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendScreenTimeEvents", 1);
				return __bnm__method__(secondsBetweenBatches);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SimpleGetCall(BNM::Structures::Mono::String* fullUrl, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimpleGetCall", 3);
				return __bnm__method__(fullUrl, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SimplePutCall(BNM::Structures::Mono::String* fullUrl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* payload, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplePutCall", 4);
				return __bnm__method__(fullUrl, payload, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SimplePostCall(BNM::Structures::Mono::String* fullUrl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* payload, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplePostCall", 4);
				return __bnm__method__(fullUrl, payload, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MakeApiCall(BNM::Structures::Mono::String* apiEndpoint, BNM::IL2CPP::Il2CppObject* request, int authType, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders, BNM::IL2CPP::Il2CppObject* authenticationContext, BNM::IL2CPP::Il2CppObject* apiSettings, BNM::IL2CPP::Il2CppObject* instanceApi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeApiCall", 10);
				return __bnm__method__(apiEndpoint, request, authType, resultCallback, errorCallback, customData, extraHeaders, authenticationContext, apiSettings, instanceApi);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MakeApiCallWithFullUri(BNM::Structures::Mono::String* fullUri, BNM::IL2CPP::Il2CppObject* request, int authType, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders, BNM::IL2CPP::Il2CppObject* authenticationContext, BNM::IL2CPP::Il2CppObject* apiSettings, BNM::IL2CPP::Il2CppObject* instanceApi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeApiCallWithFullUri", 10);
				return __bnm__method__(fullUri, request, authType, resultCallback, errorCallback, customData, extraHeaders, authenticationContext, apiSettings, instanceApi);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T _MakeApiCall(BNM::Structures::Mono::String* apiEndpoint, BNM::Structures::Mono::String* fullUrl, BNM::IL2CPP::Il2CppObject* request, int authType, void* /*GENERICTYPE*/ resultCallback, void* /*GENERICTYPE*/ errorCallback, BNM::IL2CPP::Il2CppObject* customData, void* /*GENERICTYPE*/ extraHeaders, bool allowQueueing, BNM::IL2CPP::Il2CppObject* authenticationContext, BNM::IL2CPP::Il2CppObject* apiSettings, BNM::IL2CPP::Il2CppObject* instanceApi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_MakeApiCall", 12);
				return __bnm__method__(apiEndpoint, fullUrl, request, authType, resultCallback, errorCallback, customData, extraHeaders, allowQueueing, authenticationContext, apiSettings, instanceApi);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayFabApiResult(BNM::IL2CPP::Il2CppObject* reqContainer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayFabApiResult", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reqContainer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationFocus(bool isFocused) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isFocused);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationQuit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: PlayFab.PlayFabError */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GeneratePlayFabError(BNM::Structures::Mono::String* apiEndpoint, BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* customData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneratePlayFabError", 3);
				return __bnm__method__(apiEndpoint, json, customData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendErrorEvent(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendErrorEvent", 2);
				return __bnm__method__(request, error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendEvent(BNM::Structures::Mono::String* apiEndpoint, BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* result, int eventType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 4);
				return __bnm__method__(apiEndpoint, request, result, eventType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ClearAllEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAllEvents", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectInUnityThread(BNM::IL2CPP::Il2CppObject* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInUnityThread", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectInUnityThread_1(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInUnityThread", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			
		};
	}
}
