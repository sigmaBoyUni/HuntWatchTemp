#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace TTSVoices {
				class TTSSpeakerInput : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.TTSVoices", "TTSSpeakerInput", BNM::Image("Meta.Voice.Samples.TTSVoices.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _speaker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_speaker");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeaker */
					void set__speaker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_speaker");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.InputField */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _input() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_input");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.InputField */
					void set__input(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_input");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Button */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _stopButton() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stopButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Button */
					void set__stopButton(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stopButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Button */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _pauseButton() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pauseButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Button */
					void set__pauseButton(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pauseButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Button */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _speakButton() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_speakButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Button */
					void set__speakButton(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_speakButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Toggle */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _queueButton() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_queueButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Toggle */
					void set__queueButton(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_queueButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Toggle */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _asyncToggle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_asyncToggle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Toggle */
					void set__asyncToggle(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_asyncToggle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _asyncClip() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_asyncClip");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioClip */
					void set__asyncClip(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_asyncClip");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _dateId() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dateId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__dateId(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_dateId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _queuedText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_queuedText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String[] */
					void set__queuedText(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_queuedText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _voice() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voice");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__voice(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_voice");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _loading() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_loading");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__loading(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_loading");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _speaking() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_speaking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__speaking(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_speaking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _paused() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_paused");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__paused(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_paused");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StopClick() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopClick", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PauseClick() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PauseClick", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SpeakClick() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakClick", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IEnumerator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SpeakAsync(BNM::Structures::Mono::String* phrase, bool queued) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpeakAsync", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](phrase, queued);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T FormatText(BNM::Structures::Mono::String* text) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatText", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshStopButton() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshStopButton", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshPauseButton() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshPauseButton", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
