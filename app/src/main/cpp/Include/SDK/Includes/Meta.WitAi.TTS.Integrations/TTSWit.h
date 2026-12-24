#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Integrations {
				class TTSWit : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Integrations", "TTSWit", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ITTSRuntimeCacheHandler */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _runtimeCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_runtimeCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Interfaces.ITTSRuntimeCacheHandler */
					void set__runtimeCache(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_runtimeCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ITTSDiskCacheHandler */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _diskCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_diskCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Interfaces.ITTSDiskCacheHandler */
					void set__diskCache(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_diskCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Integrations.TTSWitRequestSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T RequestSettings() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RequestSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Integrations.TTSWitRequestSettings */
					void set_RequestSettings(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RequestSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSStreamEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $WebStreamEvents$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WebStreamEvents$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSStreamEvents */
					void set_$WebStreamEvents$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$WebStreamEvents$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Meta.WitAi.Requests.VRequest> */
					template <typename T = void* /*GENERICTYPE*/> T _webStreams() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_webStreams");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Meta.WitAi.Requests.VRequest> */
					void set__webStreams(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_webStreams");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSDownloadEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $WebDownloadEvents$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WebDownloadEvents$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Events.TTSDownloadEvents */
					void set_$WebDownloadEvents$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$WebDownloadEvents$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Meta.WitAi.Requests.WitVRequest> */
					template <typename T = void* /*GENERICTYPE*/> T _webDownloads() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_webDownloads");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Meta.WitAi.Requests.WitVRequest> */
					void set__webDownloads(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_webDownloads");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Integrations.TTSWitVoiceSettings[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _presetVoiceSettings() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_presetVoiceSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Integrations.TTSWitVoiceSettings[] */
					void set__presetVoiceSettings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_presetVoiceSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T VOICE_KEY() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VOICE_KEY");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_VOICE_KEY(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VOICE_KEY");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T STYLE_KEY() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STYLE_KEY");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_STYLE_KEY(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STYLE_KEY");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Reflection.FieldInfo[]> */
					template <typename T = void* /*GENERICTYPE*/> static T _settingsFields() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_settingsFields");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Reflection.FieldInfo[]> */
					static void set__settingsFields(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_settingsFields");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ITTSVoiceProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceProvider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Interfaces.ITTSWebHandler */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebHandler() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebHandler", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSWebRequestEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebRequestEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebRequestEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Configuration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Configuration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioType */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAudioType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Requests.WitTTSVRequest */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTtsRequest(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTtsRequest", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRequestProgressUpdated(BNM::IL2CPP::Il2CppObject* clipData, float newProgress) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestProgressUpdated", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, newProgress);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRequestFirstResponse(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestFirstResponse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSStreamEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebStreamEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebStreamEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_WebStreamEvents(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WebStreamEvents", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetInvalidError() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvalidError", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T IsTextValid(BNM::Structures::Mono::String* textToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTextValid", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RequestStreamFromWeb(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestStreamFromWeb", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CancelWebStream(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelWebStream", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSDownloadEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebDownloadEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebDownloadEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_WebDownloadEvents(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WebDownloadEvents", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RequestDownloadFromWeb(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* downloadPath) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestDownloadFromWeb", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, downloadPath);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CancelWebDownload(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* downloadPath) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelWebDownload", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, downloadPath);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Integrations.TTSWitVoiceSettings[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PresetWitVoiceSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PresetWitVoiceSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PresetVoiceSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PresetVoiceSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceDefaultSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDefaultSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
					template <typename T = void* /*GENERICTYPE*/> T EncodeVoiceSettings(BNM::IL2CPP::Il2CppObject* voiceSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeVoiceSettings", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceSettings);
					}
					/* @brief Orig Type: System.Reflection.FieldInfo[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetVoiceSettingsFields(BNM::IL2CPP::Il2CppObject* voiceSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVoiceSettingsFields", 1);
						return __bnm__method__(voiceSettings);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T IsRequestValid(BNM::IL2CPP::Il2CppObject* clipData, BNM::IL2CPP::Il2CppObject* configuration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRequestValid", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, configuration);
					}
					
				};
			}
		}
	}
}
