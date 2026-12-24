#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Utilities {
				class TTSSpeakerAutoLoader : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Utilities", "TTSSpeakerAutoLoader", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Speaker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Speaker");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker */
					void set_Speaker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Speaker");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.TextAsset */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T PhraseFile() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PhraseFile");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.TextAsset */
					void set_PhraseFile(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PhraseFile");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _phrases() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_phrases");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					void set__phrases(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_phrases");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T LoadManually() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LoadManually");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_LoadManually(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LoadManually");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _clips() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clips");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Data.TTSClipData[] */
					void set__clips(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_clips");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _clipsLoading() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clipsLoading");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__clipsLoading(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_clipsLoading");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Phrases() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Phrases", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSClipData[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Clips() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Clips", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsLoaded() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLoaded", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LoadClips() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadClips", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T GetAllPhrases() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllPhrases", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddUniquePhrases(void* /*GENERICTYPE*/ list, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* newPhrases) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUniquePhrases", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list, newPhrases);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetupSpeaker() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupSpeaker", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnClipReady(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnClipReady", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, error);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnloadClips() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnloadClips", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T GetVoiceIds() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVoiceIds", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T GetVoicePhrases(BNM::Structures::Mono::String* voiceId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVoicePhrases", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceId);
					}
					
				};
			}
		}
	}
}
