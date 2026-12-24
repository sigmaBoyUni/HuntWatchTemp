#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Dictation {
			class AppDictationExperience : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Voice.Dictation", "AppDictationExperience", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Configuration.WitDictationRuntimeConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T runtimeConfiguration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtimeConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Configuration.WitDictationRuntimeConfiguration */
				void set_runtimeConfiguration(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("runtimeConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T usePlatformServices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usePlatformServices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_usePlatformServices(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("usePlatformServices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T doNotFallbackToWit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doNotFallbackToWit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_doNotFallbackToWit(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("doNotFallbackToWit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T enableConsoleLogging() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableConsoleLogging");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_enableConsoleLogging(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableConsoleLogging");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Dictation.IDictationService */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _dictationServiceImpl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dictationServiceImpl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Dictation.IDictationService */
				void set__dictationServiceImpl(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dictationServiceImpl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Voice.Core.Bindings.Interfaces.IVoiceSDKLogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _voiceSDKLogger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voiceSDKLogger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Voice.Core.Bindings.Interfaces.IVoiceSDKLogger */
				void set__voiceSDKLogger(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_voiceSDKLogger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isActive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isActive(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Dictation.Data.DictationSession */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _activeSession() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeSession");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Dictation.Data.DictationSession */
				void set__activeSession(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activeSession");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Configuration.WitRequestOptions */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _activeRequestOptions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeRequestOptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Configuration.WitRequestOptions */
				void set__activeRequestOptions(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activeRequestOptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnInitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_OnInitialized(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RuntimeConfiguration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RuntimeConfiguration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Configuration.WitDictationRuntimeConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RuntimeDictationConfiguration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RuntimeDictationConfiguration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RuntimeDictationConfiguration(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RuntimeDictationConfiguration", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Configuration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Configuration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Dictation.Data.DictationSession */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ActiveSession() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveSession", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Configuration.WitRequestOptions */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ActiveRequestOptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveRequestOptions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_OnInitialized(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnInitialized", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_OnInitialized(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnInitialized", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_PACKAGE_VERSION() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PACKAGE_VERSION", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasPlatformIntegrations() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasPlatformIntegrations", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UsePlatformIntegrations() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsePlatformIntegrations", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UsePlatformIntegrations(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UsePlatformIntegrations", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_DoNotFallbackToWit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DoNotFallbackToWit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DoNotFallbackToWit(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DoNotFallbackToWit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitDictation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitDictation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPlatformServiceNotAvailable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlatformServiceNotAvailable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDictationServiceNotAvailable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDictationServiceNotAvailable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RevertToWitDictation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RevertToWitDictation", 0);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ShouldSendMicData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldSendMicData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Toggle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Toggle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRequestInit(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestInit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnStopped() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStopped", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDictationSessionStarted(BNM::IL2CPP::Il2CppObject* session) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDictationSessionStarted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](session);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAudioDurationTrackerFinished(int64_t timestamp, double audioDuration) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioDurationTrackerFinished", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timestamp, audioDuration);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPartialTranscription(BNM::Structures::Mono::String* text) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPartialTranscription", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnFullTranscription(BNM::Structures::Mono::String* text) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFullTranscription", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnComplete(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CleanupSession() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanupSession", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnableb__37_0(BNM::Structures::Mono::String* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>b__37_0", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				
			};
		}
	}
}
