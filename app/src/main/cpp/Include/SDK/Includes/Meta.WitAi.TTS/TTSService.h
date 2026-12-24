#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			class TTSService : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.TTS", "TTSService", BNM::Image("Meta.WitAi.TTS.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.TTS.TTSService */
				template <typename T = Meta::WitAi::TTS::TTSService*> static T _instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.TTS.TTSService */
				static void set__instance(Meta::WitAi::TTS::TTSService* value) {
					static BNM::Field<Meta::WitAi::TTS::TTSService*> __bnm__field__ = StaticClass().GetField("_instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.Voice.Audio.IAudioSystem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _audioSystem() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_audioSystem");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.Voice.Audio.IAudioSystem */
				void set__audioSystem(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_audioSystem");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Meta.WitAi.TTS.TTSService> */
				template <typename T = void* /*GENERICTYPE*/> static T OnServiceStart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnServiceStart");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Meta.WitAi.TTS.TTSService> */
				static void set_OnServiceStart(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnServiceStart");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Meta.WitAi.TTS.TTSService> */
				template <typename T = void* /*GENERICTYPE*/> static T OnServiceDestroy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnServiceDestroy");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Meta.WitAi.TTS.TTSService> */
				static void set_OnServiceDestroy(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnServiceDestroy");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSServiceEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _events() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_events");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSServiceEvents */
				void set__events(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_events");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _delegates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_delegates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__delegates(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_delegates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T CLIP_ID_DELIM() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLIP_ID_DELIM");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_CLIP_ID_DELIM(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CLIP_ID_DELIM");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.SHA256 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CLIP_HASH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLIP_HASH");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.SHA256 */
				void set_CLIP_HASH(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CLIP_HASH");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.TTS.TTSService */
				template <typename T = Meta::WitAi::TTS::TTSService*> static T get_Instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Meta.Voice.Audio.IAudioSystem */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioSystem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioSystem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AudioSystem(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioSystem", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ITTSRuntimeCacheHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RuntimeCacheHandler() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RuntimeCacheHandler", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ITTSDiskCacheHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DiskCacheHandler() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DiskCacheHandler", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ITTSWebHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebHandler() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebHandler", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ITTSVoiceProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceProvider", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_OnServiceStart(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnServiceStart", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_OnServiceStart(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnServiceStart", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_OnServiceDestroy(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnServiceDestroy", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_OnServiceDestroy(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnServiceDestroy", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetInvalidError() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvalidError", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSServiceEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Events() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Events", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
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
				template <typename T = void> T AddDelegates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDelegates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveDelegates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDelegates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetClipLog(BNM::Structures::Mono::String* logMessage, BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipLog", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logMessage, clipData);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetFinalText(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* voiceSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFinalText", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, voiceSettings);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AppendFinalText(BNM::IL2CPP::Il2CppObject* builder, BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* voiceSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendFinalText", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](builder, textToSpeak, voiceSettings);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetClipID(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* voiceSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipID", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, voiceSettings);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetSha256Hash(BNM::IL2CPP::Il2CppObject* shaHash, BNM::Structures::Mono::String* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSha256Hash", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shaHash, input);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateClipData(BNM::Structures::Mono::String* textToSpeak, BNM::Structures::Mono::String* clipID, BNM::IL2CPP::Il2CppObject* voiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClipData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, clipID, voiceSettings, diskCacheSettings);
				}
				/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateClipStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClipStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.AudioType */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAudioType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetClipLoadState(BNM::IL2CPP::Il2CppObject* clipData, int loadState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClipLoadState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, loadState);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Load(BNM::Structures::Mono::String* textToSpeak, void* /*GENERICTYPE*/ onStreamReady) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, onStreamReady);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Load_1(BNM::Structures::Mono::String* textToSpeak, BNM::Structures::Mono::String* presetVoiceId, void* /*GENERICTYPE*/ onStreamReady) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, presetVoiceId, onStreamReady);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Load_2(BNM::Structures::Mono::String* textToSpeak, BNM::Structures::Mono::String* presetVoiceId, BNM::IL2CPP::Il2CppObject* diskCacheSettings, void* /*GENERICTYPE*/ onStreamReady) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, presetVoiceId, diskCacheSettings, onStreamReady);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Load_3(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* voiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings, void* /*GENERICTYPE*/ onStreamReady) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, voiceSettings, diskCacheSettings, onStreamReady);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Load_4(BNM::Structures::Mono::String* textToSpeak, BNM::Structures::Mono::String* clipID, BNM::IL2CPP::Il2CppObject* voiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings, void* /*GENERICTYPE*/ onStreamReady) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, clipID, voiceSettings, diskCacheSettings, onStreamReady);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CallAfterAMoment(BNM::IL2CPP::Il2CppObject* call) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallAfterAMoment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](call);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnLoadBegin(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoadBegin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDiskStreamBegin(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDiskStreamBegin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWebStreamBegin(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebStreamBegin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStreamBegin(BNM::IL2CPP::Il2CppObject* clipData, bool fromDisk) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStreamBegin", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, fromDisk);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDiskStreamCancel(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDiskStreamCancel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWebStreamCancel(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebStreamCancel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStreamCancel(BNM::IL2CPP::Il2CppObject* clipData, bool fromDisk) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStreamCancel", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, fromDisk);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDiskStreamError(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDiskStreamError", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWebStreamError(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebStreamError", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStreamError(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error, bool fromDisk) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStreamError", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, error, fromDisk);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDiskStreamReady(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDiskStreamReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWebStreamReady(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebStreamReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStreamReady(BNM::IL2CPP::Il2CppObject* clipData, bool fromDisk) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStreamReady", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, fromDisk);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStreamUpdated(BNM::IL2CPP::Il2CppObject* clipData, BNM::IL2CPP::Il2CppObject* clipStream, bool fromDisk) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStreamUpdated", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, clipStream, fromDisk);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStreamComplete(BNM::IL2CPP::Il2CppObject* clipData, BNM::IL2CPP::Il2CppObject* clipStream, bool fromDisk) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStreamComplete", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, clipStream, fromDisk);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnloadAll() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnloadAll", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Unload(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unload", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnUnloadBegin(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnloadBegin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRuntimeCachedClip(BNM::Structures::Mono::String* clipID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeCachedClip", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipID);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAllRuntimeCachedClips() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllRuntimeCachedClips", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRuntimeClipAdded(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRuntimeClipAdded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRuntimeClipRemoved(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRuntimeClipRemoved", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ShouldCacheToDisk(BNM::IL2CPP::Il2CppObject* clipData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldCacheToDisk", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetDiskCachePath(BNM::Structures::Mono::String* textToSpeak, BNM::Structures::Mono::String* clipID, BNM::IL2CPP::Il2CppObject* voiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDiskCachePath", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, clipID, voiceSettings, diskCacheSettings);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadToDiskCache(BNM::Structures::Mono::String* textToSpeak, void* /*GENERICTYPE*/ onDownloadComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadToDiskCache", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, onDownloadComplete);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadToDiskCache_1(BNM::Structures::Mono::String* textToSpeak, BNM::Structures::Mono::String* presetVoiceId, void* /*GENERICTYPE*/ onDownloadComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadToDiskCache", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, presetVoiceId, onDownloadComplete);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadToDiskCache_2(BNM::Structures::Mono::String* textToSpeak, BNM::Structures::Mono::String* presetVoiceId, BNM::IL2CPP::Il2CppObject* diskCacheSettings, void* /*GENERICTYPE*/ onDownloadComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadToDiskCache", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, presetVoiceId, diskCacheSettings, onDownloadComplete);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadToDiskCache_3(BNM::Structures::Mono::String* textToSpeak, BNM::IL2CPP::Il2CppObject* voiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings, void* /*GENERICTYPE*/ onDownloadComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadToDiskCache", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, voiceSettings, diskCacheSettings, onDownloadComplete);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DownloadToDiskCache_4(BNM::Structures::Mono::String* textToSpeak, BNM::Structures::Mono::String* clipID, BNM::IL2CPP::Il2CppObject* voiceSettings, BNM::IL2CPP::Il2CppObject* diskCacheSettings, void* /*GENERICTYPE*/ onDownloadComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadToDiskCache", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, clipID, voiceSettings, diskCacheSettings, onDownloadComplete);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DownloadToDiskCache_5(BNM::IL2CPP::Il2CppObject* clipData, void* /*GENERICTYPE*/ onDownloadComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DownloadToDiskCache", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, onDownloadComplete);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWebDownloadBegin(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* downloadPath) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebDownloadBegin", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, downloadPath);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWebDownloadSuccess(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* downloadPath) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebDownloadSuccess", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, downloadPath);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWebDownloadCancel(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* downloadPath) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebDownloadCancel", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, downloadPath);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWebDownloadError(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* downloadPath, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWebDownloadError", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, downloadPath, error);
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAllPresetVoiceSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllPresetVoiceSettings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPresetVoiceSettings(BNM::Structures::Mono::String* presetVoiceId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPresetVoiceSettings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](presetVoiceId);
				}
				
			};
		}
	}
}
