#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class VoiceService : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "VoiceService", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _witConfiguration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_witConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
			void set__witConfiguration(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_witConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.Conduit.IParameterProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _conduitParameterProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_conduitParameterProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Conduit.IParameterProvider */
			void set__conduitParameterProvider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_conduitParameterProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T events() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("events");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Events.VoiceEvents */
			void set_events(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("events");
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
			/* @brief Orig Type: Meta.Conduit.IConduitDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ConduitDispatcher$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ConduitDispatcher$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Conduit.IConduitDispatcher */
			void set_$ConduitDispatcher$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ConduitDispatcher$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Requests.VoiceServiceRequest> */
			template <typename T = void* /*GENERICTYPE*/> T $Requests$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Requests$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Requests.VoiceServiceRequest> */
			void set_$Requests$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Requests$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseConduit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseConduit", 0);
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
			/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WitConfiguration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WitConfiguration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.Conduit.IConduitDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ConduitDispatcher() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConduitDispatcher", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ConduitDispatcher(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ConduitDispatcher", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_VoiceEvents(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceEvents", 1);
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
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Requests.VoiceServiceRequest> */
			template <typename T = void* /*GENERICTYPE*/> T get_Requests() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Requests", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Activate(BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Activate_1(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* requestOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, requestOptions);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_2(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, requestEvents);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_3(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, requestOptions, requestEvents);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTextRequestCreated(BNM::IL2CPP::Il2CppObject* textRequest) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTextRequestCreated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textRequest);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSendError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSendError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleRequestResults(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleRequestResults", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Activate_4() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Activate_5(BNM::IL2CPP::Il2CppObject* requestOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_6(BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestEvents);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_7(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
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
			template <typename T = void> T OnAudioRequestCreated(BNM::IL2CPP::Il2CppObject* audioRequest) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioRequestCreated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioRequest);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAudioPartialResponse(BNM::IL2CPP::Il2CppObject* audioRequest) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioPartialResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioRequest);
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
			template <typename T = void> T DeactivateAndAbortRequest_1(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAndAbortRequest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T GetObjectsOfType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectsOfType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeEventListeners() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeEventListeners", 0);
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
			template <typename T = void> T OnFinalTranscription(BNM::Structures::Mono::String* transcription) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFinalTranscription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
			}
			/* @brief Orig Type: Meta.WitAi.Data.VoiceSession */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVoiceSession(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVoiceSession", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleResponse(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleIntents(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleIntents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleIntent(BNM::IL2CPP::Il2CppObject* intent, BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleIntent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](intent, response);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteRegisteredMatch(BNM::IL2CPP::Il2CppObject* registeredMethod, BNM::IL2CPP::Il2CppObject* intent, BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteRegisteredMatch", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](registeredMethod, intent, response);
			}
			
		};
	}
}
