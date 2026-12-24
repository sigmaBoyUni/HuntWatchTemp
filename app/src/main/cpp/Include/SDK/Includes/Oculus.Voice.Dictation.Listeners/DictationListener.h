#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Dictation {
			namespace Listeners {
				class DictationListener
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Voice.Dictation.Listeners", "DictationListener", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnStart(Oculus::Voice::Dictation::Listeners::DictationListener* listener) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStart", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listener);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnMicAudioLevel(float micLevel) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMicAudioLevel", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](micLevel);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPartialTranscription(BNM::Structures::Mono::String* transcription) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPartialTranscription", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFinalTranscription(BNM::Structures::Mono::String* transcription) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFinalTranscription", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnError(BNM::Structures::Mono::String* errorType, BNM::Structures::Mono::String* errorMessage) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnError", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](errorType, errorMessage);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnStopped(Oculus::Voice::Dictation::Listeners::DictationListener* listener) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStopped", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listener);
					}
					
				};
			}
		}
	}
}
