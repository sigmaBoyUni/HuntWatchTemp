#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class WitService : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "WitService", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _lastMinVolumeLevelTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastMinVolumeLevelTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__lastMinVolumeLevelTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastMinVolumeLevelTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.WitRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _recordingRequest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_recordingRequest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.WitRequest */
			void set__recordingRequest(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_recordingRequest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isSoundWakeActive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isSoundWakeActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isSoundWakeActive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isSoundWakeActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Data.RingBuffer`1/Marker<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T _lastSampleMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastSampleMarker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Data.RingBuffer`1/Marker<System.Byte> */
			void set__lastSampleMarker(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_lastSampleMarker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _minKeepAliveWasHit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minKeepAliveWasHit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__minKeepAliveWasHit(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_minKeepAliveWasHit");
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
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T _minSampleByteCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minSampleByteCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set__minSampleByteCount(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_minSampleByteCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.IVoiceEventProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _voiceEventProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voiceEventProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.IVoiceEventProvider */
			void set__voiceEventProvider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_voiceEventProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.ITelemetryEventsProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _telemetryEventsProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_telemetryEventsProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.ITelemetryEventsProvider */
			void set__telemetryEventsProvider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_telemetryEventsProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.IWitRuntimeConfigProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _runtimeConfigProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_runtimeConfigProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.IWitRuntimeConfigProvider */
			void set__runtimeConfigProvider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_runtimeConfigProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _activeTranscriptionProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeTranscriptionProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Interfaces.ITranscriptionProvider */
			void set__activeTranscriptionProvider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activeTranscriptionProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Coroutine */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _timeLimitCoroutine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeLimitCoroutine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Coroutine */
			void set__timeLimitCoroutine(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timeLimitCoroutine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Interfaces.IWitRequestProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _witRequestProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_witRequestProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Interfaces.IWitRequestProvider */
			void set__witRequestProvider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_witRequestProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _receivedTranscription() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_receivedTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__receivedTranscription(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_receivedTranscription");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _lastWordTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastWordTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__lastWordTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastWordTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Requests.VoiceServiceRequest> */
			template <typename T = void* /*GENERICTYPE*/> T _transmitRequests() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transmitRequests");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Requests.VoiceServiceRequest> */
			void set__transmitRequests(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_transmitRequests");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Coroutine */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _queueHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_queueHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Coroutine */
			void set__queueHandler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_queueHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Events.IWitByteDataReadyHandler[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _dataReadyHandlers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataReadyHandlers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Events.IWitByteDataReadyHandler[] */
			void set__dataReadyHandlers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dataReadyHandlers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Events.IWitByteDataSentHandler[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _dataSentHandlers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataSentHandlers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Events.IWitByteDataSentHandler[] */
			void set__dataSentHandlers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dataSentHandlers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Interfaces.IDynamicEntitiesProvider[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _dynamicEntityProviders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dynamicEntityProviders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Interfaces.IDynamicEntitiesProvider[] */
			void set__dynamicEntityProviders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dynamicEntityProviders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _time() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_time");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__time(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_time");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Data.AudioBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Data.AudioBuffer */
			void set__buffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _bufferDelegates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferDelegates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__bufferDelegates(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_bufferDelegates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Configuration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Configuration", 0);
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
			/* @brief Orig Type: Meta.WitAi.IVoiceEventProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceEventProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceEventProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_VoiceEventProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceEventProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Meta.WitAi.ITelemetryEventsProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TelemetryEventsProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TelemetryEventsProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TelemetryEventsProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TelemetryEventsProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Meta.WitAi.IWitRuntimeConfigProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ConfigurationProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConfigurationProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ConfigurationProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ConfigurationProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RuntimeConfiguration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RuntimeConfiguration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.WitAi.Events.TelemetryEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TelemetryEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TelemetryEvents", 0);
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
			/* @brief Orig Type: Meta.WitAi.Interfaces.IWitRequestProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WitRequestProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WitRequestProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_WitRequestProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WitRequestProvider", 1);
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
			template <typename T = bool> T IsConfigurationValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsConfigurationValid", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSceneLoaded(BNM::IL2CPP::Il2CppObject* scene, int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSceneLoaded", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scene, mode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetMicDelegates(bool $add) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMicDelegates", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($add);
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_2(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ActivateImmediately_2(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateImmediately", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendRecordingRequest() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendRecordingRequest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupRequest(BNM::IL2CPP::Il2CppObject* newRequest) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRequest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newRequest);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteRequest(BNM::IL2CPP::Il2CppObject* newRequest) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteRequest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newRequest);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Activate_3(BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Activate_4(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* requestOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, requestOptions);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_5(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, requestOptions, requestEvents);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopRecording() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopRecording", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnWitReadyForData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWitReadyForData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartRecording() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartRecording", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMicStartListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMicStartListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMicStoppedListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMicStoppedListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnByteDataReady(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnByteDataReady", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMicSampleReady(void* /*GENERICTYPE*/ marker, float levelMax) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMicSampleReady", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](marker, levelMax);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMicLevelChanged(float level) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMicLevelChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTranscriptionMicLevelChanged(float level) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTranscriptionMicLevelChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinalizeAudioDurationTracker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeAudioDurationTracker", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Deactivate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deactivate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateAndAbortRequest(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAndAbortRequest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateAndAbortRequest_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAndAbortRequest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeactivateDueToTimeLimit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateDueToTimeLimit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateRequest(BNM::IL2CPP::Il2CppObject* onComplete, bool abort) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateRequest", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onComplete, abort);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateWitRequest(BNM::IL2CPP::Il2CppObject* request, bool abort) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateWitRequest", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, abort);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPartialTranscription(BNM::Structures::Mono::String* transcription) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPartialTranscription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFullTranscription(BNM::Structures::Mono::String* transcription) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFullTranscription", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandlePartialResult(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePartialResult", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleResult(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleResult", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleComplete(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleComplete", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupRequestb__67_0(BNM::IL2CPP::Il2CppObject* r) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SetupRequest>b__67_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMicSampleReadyb__78_0(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnMicSampleReady>b__78_0", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMicSampleReadyb__78_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnMicSampleReady>b__78_1", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMicSampleReadyb__78_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnMicSampleReady>b__78_2", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, length);
			}
			
		};
	}
}
