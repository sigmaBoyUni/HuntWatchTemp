#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Utilities {
				class TTSSpeaker : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Utilities", "TTSSpeaker", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _events() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_events");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvents */
					void set__events(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_events");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T PrependedText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrependedText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_PrependedText(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PrependedText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T AppendedText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppendedText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_AppendedText(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AppendedText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.TTSService */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _ttsService() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ttsService");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.TTSService */
					void set__ttsService(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ttsService");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T presetVoiceID() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("presetVoiceID");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_presetVoiceID(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("presetVoiceID");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Integrations.TTSWitVoiceSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T customWitVoiceSettings() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("customWitVoiceSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Integrations.TTSWitVoiceSettings */
					void set_customWitVoiceSettings(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("customWitVoiceSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _overrideVoiceSettings() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_overrideVoiceSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings */
					void set__overrideVoiceSettings(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_overrideVoiceSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker/TTSSpeakerRequestData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _speakingRequest() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_speakingRequest");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker/TTSSpeakerRequestData */
					void set__speakingRequest(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_speakingRequest");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Queue`1<Meta.WitAi.TTS.Utilities.TTSSpeaker/TTSSpeakerRequestData> */
					template <typename T = void* /*GENERICTYPE*/> T _queuedRequests() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_queuedRequests");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Queue`1<Meta.WitAi.TTS.Utilities.TTSSpeaker/TTSSpeakerRequestData> */
					void set__queuedRequests(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_queuedRequests");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _hasQueue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hasQueue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__hasQueue(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hasQueue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _willHaveQueue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_willHaveQueue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__willHaveQueue(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_willHaveQueue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ISpeakerTextPreprocessor[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _textPreprocessors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_textPreprocessors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Interfaces.ISpeakerTextPreprocessor[] */
					void set__textPreprocessors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_textPreprocessors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ISpeakerTextPostprocessor[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _textPostprocessors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_textPostprocessors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Interfaces.ISpeakerTextPostprocessor[] */
					void set__textPostprocessors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_textPostprocessors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.Voice.Audio.IAudioPlayer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _audioPlayer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_audioPlayer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.Voice.Audio.IAudioPlayer */
					void set__audioPlayer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_audioPlayer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Coroutine */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _waitForCompletion() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waitForCompletion");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Coroutine */
					void set__waitForCompletion(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_waitForCompletion");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $IsPaused$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsPaused$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$IsPaused$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsPaused$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Events() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Events", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Speech.VoiceSpeechEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SpeechEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpeechEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.TTSService */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TTSService() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TTSService", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_LogCategory() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogCategory", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsSpeaking() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSpeaking", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SpeakingClip() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpeakingClip", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsLoading() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLoading", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsPreparing() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPreparing", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<Meta.WitAi.TTS.Data.TTSClipData> */
					template <typename T = void* /*GENERICTYPE*/> T get_QueuedClips() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueuedClips", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.Voice.Audio.IAudioPlayer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioPlayer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioPlayer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioSource */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioSource() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioSource", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshProcessors() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshProcessors", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					template <typename T = void> T HandleClipUnload(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleClipUnload", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleClipUpdate(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleClipUpdate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker/TTSSpeakerRequestData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetQueuedRequest(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetQueuedRequest", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T QueueContainsClip(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueContainsClip", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshQueueEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshQueueEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsClipRequestActive(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClipRequestActive", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsClipRequestLoading(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClipRequestLoading", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsClipRequestSpeaking(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsClipRequestSpeaking", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitForCompletion(void* /*GENERICTYPE*/ requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForCompletion", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T GetFinalText(BNM::Structures::Mono::String* textToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFinalText", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T GetFinalTextFormatted(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textsToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFinalTextFormatted", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, textsToSpeak);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetFormattedText(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textsToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormattedText", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, textsToSpeak);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Speak(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Speak_1(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, playbackEvents);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Speak_2(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, diskCacheSettings);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Speak_3(BNM::Structures::Mono::String* textToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SpeakFormat(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textsToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakFormat", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, textsToSpeak);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakAsync(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakAsync", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakAsync_1(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakAsync", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakAsync_2(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakAsync", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, diskCacheSettings);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakAsync_3(BNM::Structures::Mono::String* textToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakAsync", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SpeakQueued(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueued", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SpeakQueued_1(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueued", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, playbackEvents);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SpeakQueued_2(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueued", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, diskCacheSettings);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SpeakQueued_3(BNM::Structures::Mono::String* textToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueued", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SpeakFormatQueued(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textsToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakFormatQueued", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, textsToSpeak);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakQueuedAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textsToSpeak, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueuedAsync", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textsToSpeak, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakQueuedAsync_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textsToSpeak, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueuedAsync", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textsToSpeak, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakQueuedAsync_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textsToSpeak, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueuedAsync", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textsToSpeak, diskCacheSettings);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakQueuedAsync_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textsToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueuedAsync", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textsToSpeak);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<Meta.WitAi.TTS.Utilities.TTSSpeaker/TTSSpeakerRequestData> */
					template <typename T = void* /*GENERICTYPE*/> T Speak_4(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents, bool addToQueue) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, diskCacheSettings, playbackEvents, addToQueue);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Stop(BNM::Structures::Mono::String* textToSpeak, bool allInstances) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, allInstances);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Stop_1(BNM::IL2CPP::Il2CppObject* clipData, bool allInstances) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, allInstances);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StopLoading() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopLoading", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StopSpeaking() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopSpeaking", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Stop_2() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetVoiceOverride(BNM::IL2CPP::Il2CppObject* overrideVoiceSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVoiceOverride", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](overrideVoiceSettings);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearVoiceOverride() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearVoiceOverride", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T DecodeResponse(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject** textToSpeak, BNM::IL2CPP::Il2CppObject** voiceSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeResponse", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, textToSpeak, voiceSettings);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Speak_5(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* overrideVoiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, overrideVoiceSettings, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Speak_6(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Speak_7(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, diskCacheSettings);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Speak_8(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, playbackEvents);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Speak_9(BNM::IL2CPP::Il2CppObject* responseNode) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Speak", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakAsync_4(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* overrideVoiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakAsync", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, overrideVoiceSettings, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakAsync_5(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakAsync", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakAsync_6(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakAsync", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakAsync_7(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakAsync", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, diskCacheSettings);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SpeakQueued_4(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* overrideVoiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueued", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, overrideVoiceSettings, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T SpeakQueued_5(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueued", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T SpeakQueued_6(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueued", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, playbackEvents);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T SpeakQueued_7(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueued", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, diskCacheSettings);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T SpeakQueued_8(BNM::IL2CPP::Il2CppObject* responseNode) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueued", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakQueuedAsync_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* textsToSpeak, BNM::IL2CPP::Il2CppObject* overrideVoiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueuedAsync", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textsToSpeak, overrideVoiceSettings, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakQueuedAsync_5(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueuedAsync", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, diskCacheSettings, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakQueuedAsync_6(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* playbackEvents) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueuedAsync", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, playbackEvents);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakQueuedAsync_7(BNM::IL2CPP::Il2CppObject* responseNode, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueuedAsync", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode, diskCacheSettings);
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakQueuedAsync_8(BNM::IL2CPP::Il2CppObject* responseNode) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakQueuedAsync", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker/TTSSpeakerRequestData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T HandleLoad(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* voiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings, BNM::IL2CPP::Il2CppObject* playbackEvents, bool addToQueue) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleLoad", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, voiceSettings, diskCacheSettings, playbackEvents, addToQueue);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleLoadComplete(BNM::IL2CPP::Il2CppObject* requestData, BNM::Structures::Mono::String* error) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleLoadComplete", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData, error);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshPlayback() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshPlayback", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitForPlaybackComplete() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForPlaybackComplete", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsPlaybackComplete(float elapsedTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPlaybackComplete", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](elapsedTime);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandlePlaybackComplete(bool stopped) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePlaybackComplete", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stopped);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsPaused() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPaused", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_IsPaused(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPaused", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Pause() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pause", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Resume() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resume", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetPause(bool toPaused) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPause", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toPaused);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleUnload(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUnload", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, error);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleUnload_1(BNM::IL2CPP::Il2CppObject* requestData, BNM::Structures::Mono::String* error) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUnload", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData, error);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleUnload_2(void* /*GENERICTYPE*/ shouldKeep, BNM::Structures::Mono::String* error) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUnload", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shouldKeep, error);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Log(BNM::Structures::Mono::String* comment) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comment);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackQueueBegin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackQueueBegin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackQueueComplete() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackQueueComplete", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LogRequestData(BNM::Structures::Mono::String* comment, BNM::IL2CPP::Il2CppObject* requestData, bool warning) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogRequestData", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comment, requestData, warning);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnInit(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnLoadBegin(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoadBegin", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnLoadAborted(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoadAborted", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnLoadFailed(BNM::IL2CPP::Il2CppObject* requestData, BNM::Structures::Mono::String* error) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoadFailed", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData, error);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnLoadSuccess(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoadSuccess", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackReady(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackReady", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackStart(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackStart", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackCancelled(BNM::IL2CPP::Il2CppObject* requestData, BNM::Structures::Mono::String* reason) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackCancelled", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData, reason);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackClipUpdated(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackClipUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackComplete(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackComplete", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnComplete(BNM::IL2CPP::Il2CppObject* requestData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestData);
					}
					
				};
			}
		}
	}
}
