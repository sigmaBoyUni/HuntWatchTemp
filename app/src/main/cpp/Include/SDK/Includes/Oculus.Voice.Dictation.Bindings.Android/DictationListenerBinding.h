#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Dictation {
			namespace Bindings {
				namespace Android {
					class DictationListenerBinding : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Dictation.Bindings.Android", "DictationListenerBinding", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
						}
						
						/* @brief Orig Type: Meta.WitAi.Dictation.IDictationService */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T _dictationService() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dictationService");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Meta.WitAi.Dictation.IDictationService */
						void set__dictationService(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dictationService");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Oculus.Voice.Dictation.Bindings.Android.IServiceEvents */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T _serviceEvents() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serviceEvents");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Oculus.Voice.Dictation.Bindings.Android.IServiceEvents */
						void set__serviceEvents(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_serviceEvents");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationEvents */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DictationEvents() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DictationEvents", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T onStart(BNM::Structures::Mono::String* sessionId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onStart", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sessionId);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T onMicAudioLevel(BNM::Structures::Mono::String* sessionId, int micLevel) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onMicAudioLevel", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sessionId, micLevel);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T onPartialTranscription(BNM::Structures::Mono::String* sessionId, BNM::Structures::Mono::String* transcription) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPartialTranscription", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sessionId, transcription);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T onFinalTranscription(BNM::Structures::Mono::String* sessionId, BNM::Structures::Mono::String* transcription) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onFinalTranscription", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sessionId, transcription);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T onError(BNM::Structures::Mono::String* sessionId, BNM::Structures::Mono::String* errorType, BNM::Structures::Mono::String* errorMessage) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onError", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sessionId, errorType, errorMessage);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T onStopped(BNM::Structures::Mono::String* sessionId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onStopped", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sessionId);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T onServiceNotAvailable(BNM::Structures::Mono::String* error, BNM::Structures::Mono::String* message) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onServiceNotAvailable", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error, message);
						}
						
					};
				}
			}
		}
	}
}
