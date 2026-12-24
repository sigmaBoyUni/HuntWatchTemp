#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Dictation {
			class IDictationService
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Dictation", "IDictationService", BNM::Image("Facebook.Wit.Dictation.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsRequestActive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRequestActive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_MicActive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicActive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TranscriptionProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TranscriptionProvider", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TranscriptionProvider(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TranscriptionProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DictationEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DictationEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DictationEvents(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DictationEvents", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.TelemetryEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TelemetryEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TelemetryEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TelemetryEvents(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TelemetryEvents", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ActivateImmediately(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateImmediately", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Deactivate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deactivate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Cancel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
