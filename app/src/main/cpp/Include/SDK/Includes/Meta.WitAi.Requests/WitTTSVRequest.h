#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Requests {
			class WitTTSVRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Requests", "WitTTSVRequest", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $TextToSpeak$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TextToSpeak$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$TextToSpeak$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$TextToSpeak$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T $TtsData$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TtsData$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				void set_$TtsData$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$TtsData$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.TTSWitAudioType */
				template <typename T = int> T $FileType$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FileType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Requests.TTSWitAudioType */
				void set_$FileType$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FileType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $Stream$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Stream$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$Stream$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Stream$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_TextToSpeak() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TextToSpeak", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T get_TtsData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TtsData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Requests.TTSWitAudioType */
				template <typename T = int> T get_FileType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FileType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Stream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Stream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T GetHeaders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeaders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestStream(BNM::IL2CPP::Il2CppObject* clipStream, void* /*GENERICTYPE*/ onClipReady) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestStream", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipStream, onClipReady);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestDownload(BNM::Structures::Mono::String* downloadPath, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestDownload", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](downloadPath, onComplete);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EncodePostBytesAsync(BNM::Structures::Mono::String* textToSpeak, void* /*GENERICTYPE*/ ttsData, void* /*GENERICTYPE*/ onEncoded) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodePostBytesAsync", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, ttsData, onEncoded);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T EncodePostData(BNM::Structures::Mono::String* textToSpeak, void* /*GENERICTYPE*/ ttsData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodePostData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak, ttsData);
				}
				/* @brief Orig Type: UnityEngine.Networking.UnityWebRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUnityRequest(int audioType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* postData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnityRequest", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioType, postData);
				}
				/* @brief Orig Type: UnityEngine.AudioType */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAudioType(int witAudioType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioType", 1);
					return __bnm__method__(witAudioType);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetAudioMimeType(int witAudioType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioMimeType", 1);
					return __bnm__method__(witAudioType);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetAudioExtension(int witAudioType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioExtension", 1);
					return __bnm__method__(witAudioType);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetAudioExtension_1(int audioType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioExtension", 1);
					return __bnm__method__(audioType);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CanStreamAudio(int witAudioType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanStreamAudio", 1);
					return __bnm__method__(witAudioType);
				}
				
			};
		}
	}
}
