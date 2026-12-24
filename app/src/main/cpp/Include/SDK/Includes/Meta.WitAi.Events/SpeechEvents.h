#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Events {
			class SpeechEvents : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Events", "SpeechEvents", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T EVENT_CATEGORY_ACTIVATION_SETUP() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_ACTIVATION_SETUP");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_EVENT_CATEGORY_ACTIVATION_SETUP(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_ACTIVATION_SETUP");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitRequestOptionsEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onRequestOptionSetup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onRequestOptionSetup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitRequestOptionsEvent */
				void set__onRequestOptionSetup(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onRequestOptionSetup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.VoiceServiceRequestEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onRequestInitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onRequestInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.VoiceServiceRequestEvent */
				void set__onRequestInitialized(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onRequestInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitRequestCreatedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onRequestCreated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onRequestCreated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitRequestCreatedEvent */
				void set__onRequestCreated(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onRequestCreated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.VoiceServiceRequestEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onSend() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onSend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.VoiceServiceRequestEvent */
				void set__onSend(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onSend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T EVENT_CATEGORY_ACTIVATION_INFO() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_ACTIVATION_INFO");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_EVENT_CATEGORY_ACTIVATION_INFO(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_ACTIVATION_INFO");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onMinimumWakeThresholdHit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onMinimumWakeThresholdHit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onMinimumWakeThresholdHit(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onMinimumWakeThresholdHit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onMicDataSent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onMicDataSent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onMicDataSent(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onMicDataSent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onStoppedListeningDueToDeactivation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onStoppedListeningDueToDeactivation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onStoppedListeningDueToDeactivation(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onStoppedListeningDueToDeactivation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onStoppedListeningDueToInactivity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onStoppedListeningDueToInactivity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onStoppedListeningDueToInactivity(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onStoppedListeningDueToInactivity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onStoppedListeningDueToTimeout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onStoppedListeningDueToTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onStoppedListeningDueToTimeout(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onStoppedListeningDueToTimeout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T EVENT_CATEGORY_ACTIVATION_CANCELATION() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_ACTIVATION_CANCELATION");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_EVENT_CATEGORY_ACTIVATION_CANCELATION(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_ACTIVATION_CANCELATION");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onAborting() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onAborting");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onAborting(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onAborting");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onAborted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onAborted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onAborted(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onAborted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onCanceled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				void set__onCanceled(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T EVENT_CATEGORY_ACTIVATION_RESPONSE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_ACTIVATION_RESPONSE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_EVENT_CATEGORY_ACTIVATION_RESPONSE(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_ACTIVATION_RESPONSE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitResponseEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPartialResponse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPartialResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitResponseEvent */
				void set__onPartialResponse(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPartialResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitResponseEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onResponse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitResponseEvent */
				void set__onResponse(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitErrorEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onError() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitErrorEvent */
				void set__onError(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onRequestCompleted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onRequestCompleted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onRequestCompleted(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onRequestCompleted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.VoiceServiceRequestEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onComplete() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.VoiceServiceRequestEvent */
				void set__onComplete(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T EVENT_CATEGORY_AUDIO_EVENTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_AUDIO_EVENTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_EVENT_CATEGORY_AUDIO_EVENTS(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_AUDIO_EVENTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onStartListening() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onStartListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onStartListening(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onStartListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onStoppedListening() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onStoppedListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onStoppedListening(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onStoppedListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onMicLevelChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onMicLevelChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				void set__onMicLevelChanged(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onMicLevelChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T EVENT_CATEGORY_TRANSCRIPTION_EVENTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_TRANSCRIPTION_EVENTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_EVENT_CATEGORY_TRANSCRIPTION_EVENTS(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_TRANSCRIPTION_EVENTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPartialTranscription() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPartialTranscription");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				void set__onPartialTranscription(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPartialTranscription");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onFullTranscription() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onFullTranscription");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				void set__onFullTranscription(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onFullTranscription");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Events.SpeechEvents> */
				template <typename T = void* /*GENERICTYPE*/> T _listeners() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_listeners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Events.SpeechEvents> */
				void set__listeners(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_listeners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Events.WitRequestOptionsEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnRequestOptionSetup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnRequestOptionSetup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.VoiceServiceRequestEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnRequestInitialized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnRequestInitialized", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitRequestCreatedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnRequestCreated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnRequestCreated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.VoiceServiceRequestEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnSend() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnSend", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMinimumWakeThresholdHit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMinimumWakeThresholdHit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicDataSent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicDataSent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStoppedListeningDueToDeactivation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStoppedListeningDueToDeactivation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStoppedListeningDueToInactivity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStoppedListeningDueToInactivity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStoppedListeningDueToTimeout() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStoppedListeningDueToTimeout", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnAborting() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnAborting", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnAborted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnAborted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnCanceled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnCanceled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitResponseEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPartialResponse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPartialResponse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitResponseEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnResponse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnResponse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitErrorEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnError() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnError", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnRequestCompleted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnRequestCompleted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.VoiceServiceRequestEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStartListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStartListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicStartedListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicStartedListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStoppedListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStoppedListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicStoppedListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicStoppedListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicLevelChanged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicLevelChanged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicAudioLevelChanged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicAudioLevelChanged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPartialTranscription() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPartialTranscription", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onPartialTranscription() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onPartialTranscription", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnFullTranscription() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnFullTranscription", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onFullTranscription() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onFullTranscription", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddListener(Meta::WitAi::Events::SpeechEvents* listener) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddListener", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listener);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveListener(Meta::WitAi::Events::SpeechEvents* listener) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveListener", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listener);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetEvents(bool $add) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEvents", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($add);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetEvent(void* /*GENERICTYPE*/ getEvent, bool $add) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEvent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](getEvent, $add);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetEvent_1(void* /*GENERICTYPE*/ getEvent, bool $add) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEvent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](getEvent, $add);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetEvent_2(void* /*GENERICTYPE*/ getEvent, bool $add) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEvent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](getEvent, $add);
				}
				
			};
		}
	}
}
