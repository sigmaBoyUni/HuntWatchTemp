#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Data {
				class TTSClipData : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Data", "TTSClipData", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T textToSpeak() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textToSpeak");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_textToSpeak(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("textToSpeak");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T clipID() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clipID");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_clipID(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("clipID");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioType */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T audioType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioType */
					void set_audioType(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceSettings() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings */
					void set_voiceSettings(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSDiskCacheSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T diskCacheSettings() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("diskCacheSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Data.TTSDiskCacheSettings */
					void set_diskCacheSettings(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("diskCacheSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _queryRequestId() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_queryRequestId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__queryRequestId(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_queryRequestId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T queryStream() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("queryStream");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_queryStream(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("queryStream");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
					template <typename T = void* /*GENERICTYPE*/> T queryParameters() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("queryParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
					void set_queryParameters(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("queryParameters");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _clipStream() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clipStream");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.Voice.Audio.IAudioClipStream */
					void set__clipStream(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_clipStream");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipLoadState */
					template <typename T = int> T loadState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loadState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Data.TTSClipLoadState */
					void set_loadState(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("loadState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T loadProgress() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loadProgress");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_loadProgress(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("loadProgress");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`2<Meta.WitAi.TTS.Data.TTSClipData,Meta.WitAi.TTS.Data.TTSClipLoadState> */
					template <typename T = void* /*GENERICTYPE*/> T onStateChange() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onStateChange");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`2<Meta.WitAi.TTS.Data.TTSClipData,Meta.WitAi.TTS.Data.TTSClipLoadState> */
					void set_onStateChange(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onStateChange");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T onPlaybackReady() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPlaybackReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<System.String> */
					void set_onPlaybackReady(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onPlaybackReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T onDownloadComplete() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onDownloadComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action`1<System.String> */
					void set_onDownloadComplete(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onDownloadComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_queryRequestId() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_queryRequestId", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_clipStream() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clipStream", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_clipStream(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clipStream", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_clip() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clip", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Equals_1(Meta::WitAi::TTS::Data::TTSClipData* other) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T HasClipId(BNM::Structures::Mono::String* clipId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasClipId", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipId);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T GetHashCode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
