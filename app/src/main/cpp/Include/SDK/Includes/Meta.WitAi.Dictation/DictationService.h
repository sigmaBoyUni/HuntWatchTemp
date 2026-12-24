#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Dictation {
			class DictationService : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Dictation", "DictationService", BNM::Image("Facebook.Wit.Dictation.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T dictationEvents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dictationEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Dictation.Events.DictationEvents */
				void set_dictationEvents(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dictationEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.TelemetryEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T telemetryEvents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("telemetryEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.TelemetryEvents */
				void set_telemetryEvents(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("telemetryEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_MicActive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicActive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: Meta.WitAi.Interfaces.IAudioInputEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TranscriptionEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TranscriptionEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ShouldSendMicData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldSendMicData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Activate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Activate_1(BNM::IL2CPP::Il2CppObject* requestOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_2(BNM::IL2CPP::Il2CppObject* requestEvents) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestEvents);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_3(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ActivateImmediately() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateImmediately", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ActivateImmediately_1(BNM::IL2CPP::Il2CppObject* requestOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateImmediately", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ActivateImmediately_2(BNM::IL2CPP::Il2CppObject* requestEvents) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateImmediately", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestEvents);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ActivateImmediately_3(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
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
				
			};
		}
	}
}
