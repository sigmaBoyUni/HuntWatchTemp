#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		class AppVoiceExperience : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Voice", "AppVoiceExperience", BNM::Image("VoiceSDK.Runtime.dll"));
			}
			
			/* @brief Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T witRuntimeConfiguration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("witRuntimeConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
			void set_witRuntimeConfiguration(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("witRuntimeConfiguration");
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
			/* @brief Orig Type: Oculus.Voice.Interfaces.IPlatformVoiceService */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T platformService() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("platformService");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Voice.Interfaces.IPlatformVoiceService */
			void set_platformService(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("platformService");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.IVoiceService */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceServiceImpl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceServiceImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.IVoiceService */
			void set_voiceServiceImpl(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceServiceImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Voice.Core.Bindings.Interfaces.IVoiceSDKLogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceSDKLoggerImpl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceSDKLoggerImpl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Voice.Core.Bindings.Interfaces.IVoiceSDKLogger */
			void set_voiceSDKLoggerImpl(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceSDKLoggerImpl");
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RuntimeConfiguration(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RuntimeConfiguration", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Configuration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Configuration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_PACKAGE_VERSION() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PACKAGE_VERSION", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Initialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Initialized", 0);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasPlatformIntegrations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasPlatformIntegrations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableConsoleLogging() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableConsoleLogging", 0);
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
			template <typename T = bool> T CanSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, requestOptions, requestEvents);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanActivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanActivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetActivateAudioError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActivateAudioError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_1(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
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
			template <typename T = void> T DeactivateAndAbortRequest() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAndAbortRequest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitVoiceSDK() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitVoiceSDK", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RevertToWitUnity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RevertToWitUnity", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationFocus(bool hasFocus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hasFocus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRequestInit(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestInit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnWitResponseListener(BNM::IL2CPP::Il2CppObject* witResponseNode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWitResponseListener", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](witResponseNode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStartedListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartedListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMinimumWakeThresholdHit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMinimumWakeThresholdHit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStoppedListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStoppedListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStoppedListeningDueToTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStoppedListeningDueToTimeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStoppedListeningDueToInactivity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStoppedListeningDueToInactivity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStoppedListeningDueToDeactivation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStoppedListeningDueToDeactivation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMicDataSent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMicDataSent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSend(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSend", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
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
			template <typename T = void> T OnRequestComplete(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitVoiceSDKb__44_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<InitVoiceSDK>b__44_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
