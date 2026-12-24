#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Bindings {
			namespace Android {
				class VoiceSDKListenerBinding : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Voice.Bindings.Android", "VoiceSDKListenerBinding", BNM::Image("VoiceSDK.Runtime.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.IVoiceService */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _voiceService() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voiceService");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.IVoiceService */
					void set__voiceService(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_voiceService");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Voice.Bindings.Android.IVCBindingEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _bindingEvents() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bindingEvents");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Voice.Bindings.Android.IVCBindingEvents */
					void set__bindingEvents(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bindingEvents");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Events.TelemetryEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TelemetryEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TelemetryEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRequest(BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequest", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onStartListening(BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onStartListening", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onStartListening_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onStartListening", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onStoppedListening(int reason, BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onStoppedListening", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reason, requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onStoppedListening_1(int reason) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onStoppedListening", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reason);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onRequestCreated(BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onRequestCreated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onRequestCreated_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onRequestCreated", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onPartialTranscription(BNM::Structures::Mono::String* transcription, BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPartialTranscription", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription, requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onPartialTranscription_1(BNM::Structures::Mono::String* transcription) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPartialTranscription", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onFullTranscription(BNM::Structures::Mono::String* transcription, BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onFullTranscription", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription, requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onFullTranscription_1(BNM::Structures::Mono::String* transcription) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onFullTranscription", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onPartialResponse(BNM::Structures::Mono::String* responseJson, BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPartialResponse", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseJson, requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onPartialResponse_1(BNM::Structures::Mono::String* responseJson) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPartialResponse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseJson);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onAborted(BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onAborted", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onAborted_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onAborted", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onError(BNM::Structures::Mono::String* error, BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* errorBody, BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onError", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error, message, errorBody, requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onError_1(BNM::Structures::Mono::String* error, BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* errorBody) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onError", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error, message, errorBody);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onResponse(BNM::Structures::Mono::String* responseJson, BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onResponse", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseJson, requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onResponse_1(BNM::Structures::Mono::String* responseJson) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onResponse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseJson);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onMicLevelChanged(float level, BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onMicLevelChanged", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onMicLevelChanged_1(float level) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onMicLevelChanged", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onMicDataSent(BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onMicDataSent", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onMicDataSent_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onMicDataSent", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onMinimumWakeThresholdHit(BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onMinimumWakeThresholdHit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onMinimumWakeThresholdHit_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onMinimumWakeThresholdHit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onRequestCompleted(BNM::Structures::Mono::String* requestId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onRequestCompleted", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onRequestCompleted_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onRequestCompleted", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onServiceNotAvailable(BNM::Structures::Mono::String* error, BNM::Structures::Mono::String* message) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onServiceNotAvailable", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error, message);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T onAudioDurationTrackerFinished(int64_t timestamp, double duration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onAudioDurationTrackerFinished", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timestamp, duration);
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T NativeTimestampToDateTime(int64_t javaTimestamp) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NativeTimestampToDateTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](javaTimestamp);
					}
					
				};
			}
		}
	}
}
