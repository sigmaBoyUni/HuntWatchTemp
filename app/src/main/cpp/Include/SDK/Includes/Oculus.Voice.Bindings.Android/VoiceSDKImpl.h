#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Bindings {
			namespace Android {
				class VoiceSDKImpl : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Voice.Bindings.Android", "VoiceSDKImpl", BNM::Image("VoiceSDK.Runtime.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _isServiceAvailable() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isServiceAvailable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__isServiceAvailable(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isServiceAvailable");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnServiceNotAvailableEvent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnServiceNotAvailableEvent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action */
					void set_OnServiceNotAvailableEvent(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnServiceNotAvailableEvent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.IVoiceService */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _baseVoiceService() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseVoiceService");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.IVoiceService */
					void set__baseVoiceService(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_baseVoiceService");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _isActive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__isActive(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Voice.Bindings.Android.VoiceSDKListenerBinding */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T eventBinding() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eventBinding");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Voice.Bindings.Android.VoiceSDKListenerBinding */
					void set_eventBinding(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("eventBinding");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Requests.VoiceServiceRequest> */
					template <typename T = void* /*GENERICTYPE*/> T $Requests$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Requests$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Requests.VoiceServiceRequest> */
					void set_$Requests$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Requests$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $TranscriptionProvider$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TranscriptionProvider$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Interfaces.ITranscriptionProvider */
					void set_$TranscriptionProvider$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TranscriptionProvider$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_UsePlatformIntegrations() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsePlatformIntegrations", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_UsePlatformIntegrations(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UsePlatformIntegrations", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_PlatformSupportsWit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlatformSupportsWit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_Active() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsRequestActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRequestActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_MicActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetRuntimeConfiguration(BNM::IL2CPP::Il2CppObject* configuration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRuntimeConfiguration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configuration);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Requests.VoiceServiceRequest> */
					template <typename T = void* /*GENERICTYPE*/> T get_Requests() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Requests", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TranscriptionProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TranscriptionProvider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_TranscriptionProvider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TranscriptionProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanActivateAudio() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanActivateAudio", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanSend() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSend", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Connect(BNM::Structures::Mono::String* version) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Disconnect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnStoppedListening() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStoppedListening", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, requestOptions, requestEvents);
					}
					/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_1(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
					}
					/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ActivateImmediately(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateImmediately", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Deactivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deactivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DeactivateAndAbortRequest() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAndAbortRequest", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DeactivateAndAbortRequest_1(BNM::IL2CPP::Il2CppObject* request) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAndAbortRequest", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnServiceNotAvailable(BNM::Structures::Mono::String* error, BNM::Structures::Mono::String* message) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnServiceNotAvailable", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error, message);
					}
					/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_VoiceEvents(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceEvents", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Meta.WitAi.Events.TelemetryEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TelemetryEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TelemetryEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_TelemetryEvents(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TelemetryEvents", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRequest(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents, int inputType, bool audioImmediate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequest", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents, inputType, audioImmediate);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRequestCanceled(BNM::IL2CPP::Il2CppObject* request) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRequestFailed(BNM::IL2CPP::Il2CppObject* request) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestFailed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRequestSuccess(BNM::IL2CPP::Il2CppObject* request) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestSuccess", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRequestComplete(BNM::IL2CPP::Il2CppObject* request) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestComplete", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
					}
					
				};
			}
		}
	}
}
