#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		class ObjectVoiceExperience : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Voice", "ObjectVoiceExperience", BNM::Image("VoiceSDK.Runtime.dll"));
			}
			
			/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _voiceEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voiceEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Events.VoiceEvents */
			void set__voiceEvents(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_voiceEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Voice.AppVoiceExperience */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _voice() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voice");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Voice.AppVoiceExperience */
			void set__voice(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_voice");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _activation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			void set__activation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequestEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _events() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_events");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Requests.VoiceServiceRequestEvents */
			void set__events(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_events");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			template <typename T = void> T HandleAudioInputStateChange(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAudioInputStateChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleUploadProgressChange(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUploadProgressChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleDownloadProgressChange(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDownloadProgressChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleStopListening(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStopListening", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleStartListening(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStartListening", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleStateChange(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStateChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleFullTranscription(BNM::Structures::Mono::String* transcription) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleFullTranscription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandlePartialTranscription(BNM::Structures::Mono::String* transcription) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePartialTranscription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleAudioDeactivation(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAudioDeactivation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleAudioActivation(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAudioActivation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSuccess(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSuccess", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSend(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSend", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleInit(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleFailed(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleFailed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleComplete(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleCancel(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleCancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Activate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Deactivate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deactivate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
