#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class TranscriptionRequest$4 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "TranscriptionRequest`4", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: Meta.Voice.VoiceAudioInputState */
			template <typename T = int> T $AudioInputState$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AudioInputState$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Voice.VoiceAudioInputState */
			void set_$AudioInputState$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$AudioInputState$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.Voice.VoiceAudioInputState */
			template <typename T = int> T get_AudioInputState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioInputState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AudioInputState(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioInputState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsAudioInputActivated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAudioInputActivated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanActivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanActivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanDeactivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanDeactivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAudioInputState(int newAudioInputState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAudioInputState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newAudioInputState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AppendLogData(BNM::IL2CPP::Il2CppObject* log, bool warning) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendLogData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](log, warning);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Transcription() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transcription", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsFinalTranscription() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFinalTranscription", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_FinalTranscriptions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FinalTranscriptions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyTranscription(BNM::Structures::Mono::String* newTranscription, bool newIsFinal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyTranscription", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTranscription, newIsFinal);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTranscriptionChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTranscriptionChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetActivateAudioError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActivateAudioError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAudioActivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioActivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleAudioActivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAudioActivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStartListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAudioDeactivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioDeactivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleAudioDeactivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAudioDeactivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStopListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStopListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Send() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSuccess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSuccess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cancel(BNM::Structures::Mono::String* reason) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reason);
			}
			
		};
	}
}
