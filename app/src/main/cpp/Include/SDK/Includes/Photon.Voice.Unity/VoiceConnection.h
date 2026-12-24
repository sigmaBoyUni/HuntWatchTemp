#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class VoiceConnection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "VoiceConnection", BNM::Image("PhotonVoice.dll"));
				}
				
				/* @brief Orig Type: Photon.Voice.Unity.VoiceLogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T logger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.VoiceLogger */
				void set_logger(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T logLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.DebugLevel */
				void set_logLevel(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PlayerPrefsKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerPrefsKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_PlayerPrefsKey(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PlayerPrefsKey");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.LoadBalancingTransport */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T client() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("client");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.LoadBalancingTransport */
				void set_client(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("client");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T enableSupportLogger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableSupportLogger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_enableSupportLogger(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableSupportLogger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Realtime.SupportLogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T supportLoggerComponent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("supportLoggerComponent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Realtime.SupportLogger */
				void set_supportLoggerComponent(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("supportLoggerComponent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T updateInterval() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateInterval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_updateInterval(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("updateInterval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T nextSendTickCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextSendTickCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_nextSendTickCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextSendTickCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T statsResetInterval() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("statsResetInterval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_statsResetInterval(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("statsResetInterval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T nextStatsTickCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextStatsTickCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_nextStatsTickCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextStatsTickCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T statsReferenceTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("statsReferenceTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_statsReferenceTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("statsReferenceTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T referenceFramesLost() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("referenceFramesLost");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_referenceFramesLost(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("referenceFramesLost");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T referenceFramesReceived() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("referenceFramesReceived");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_referenceFramesReceived(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("referenceFramesReceived");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T speakerPrefab() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("speakerPrefab");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject */
				void set_speakerPrefab(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("speakerPrefab");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T cleanedUp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cleanedUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_cleanedUp(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cleanedUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Voice.Unity.RemoteVoiceLink> */
				template <typename T = void* /*GENERICTYPE*/> T cachedRemoteVoices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedRemoteVoices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Voice.Unity.RemoteVoiceLink> */
				void set_cachedRemoteVoices(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cachedRemoteVoices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T primaryRecorder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primaryRecorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.Recorder */
				void set_primaryRecorder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("primaryRecorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T primaryRecorderInitialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primaryRecorderInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_primaryRecorderInitialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("primaryRecorderInitialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T globalRecordersLogLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("globalRecordersLogLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.DebugLevel */
				void set_globalRecordersLogLevel(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("globalRecordersLogLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T globalSpeakersLogLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("globalSpeakersLogLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.DebugLevel */
				void set_globalSpeakersLogLevel(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("globalSpeakersLogLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T globalPlaybackDelay() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("globalPlaybackDelay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_globalPlaybackDelay(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("globalPlaybackDelay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.PlaybackDelaySettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T globalPlaybackDelaySettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("globalPlaybackDelaySettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.PlaybackDelaySettings */
				void set_globalPlaybackDelaySettings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("globalPlaybackDelaySettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Voice.Unity.Speaker> */
				template <typename T = void* /*GENERICTYPE*/> T linkedSpeakers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("linkedSpeakers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Voice.Unity.Speaker> */
				void set_linkedSpeakers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("linkedSpeakers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Voice.Unity.Recorder> */
				template <typename T = void* /*GENERICTYPE*/> T initializedRecorders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initializedRecorders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Voice.Unity.Recorder> */
				void set_initializedRecorders(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("initializedRecorders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Realtime.AppSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Settings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Settings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Realtime.AppSettings */
				void set_Settings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Settings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`4<System.Int32,System.Byte,System.Object,Photon.Voice.Unity.Speaker> */
				template <typename T = void* /*GENERICTYPE*/> T SpeakerFactory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpeakerFactory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`4<System.Int32,System.Byte,System.Object,Photon.Voice.Unity.Speaker> */
				void set_SpeakerFactory(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SpeakerFactory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Photon.Voice.Unity.Speaker> */
				template <typename T = void* /*GENERICTYPE*/> T SpeakerLinked() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpeakerLinked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Photon.Voice.Unity.Speaker> */
				void set_SpeakerLinked(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SpeakerLinked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Photon.Voice.Unity.RemoteVoiceLink> */
				template <typename T = void* /*GENERICTYPE*/> T RemoteVoiceAdded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RemoteVoiceAdded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Photon.Voice.Unity.RemoteVoiceLink> */
				void set_RemoteVoiceAdded(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("RemoteVoiceAdded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T MinimalTimeScaleToDispatchInFixedUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinimalTimeScaleToDispatchInFixedUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_MinimalTimeScaleToDispatchInFixedUpdate(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MinimalTimeScaleToDispatchInFixedUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AutoCreateSpeakerIfNotFound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AutoCreateSpeakerIfNotFound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_AutoCreateSpeakerIfNotFound(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AutoCreateSpeakerIfNotFound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MaxDatagrams() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxDatagrams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_MaxDatagrams(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxDatagrams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SendAsap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendAsap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_SendAsap(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SendAsap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $FramesReceivedPerSecond$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FramesReceivedPerSecond$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$FramesReceivedPerSecond$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$FramesReceivedPerSecond$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $FramesLostPerSecond$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FramesLostPerSecond$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$FramesLostPerSecond$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$FramesLostPerSecond$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $FramesLostPercent$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FramesLostPercent$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$FramesLostPercent$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$FramesLostPercent$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_SpeakerLinked(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_SpeakerLinked", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_SpeakerLinked(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_SpeakerLinked", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_RemoteVoiceAdded(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_RemoteVoiceAdded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_RemoteVoiceAdded(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_RemoteVoiceAdded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.VoiceLogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Logger() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Logger", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Logger(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Logger", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LogLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LogLevel(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LogLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.LoadBalancingTransport */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Client() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Client", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.VoiceClient */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceClient() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceClient", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Realtime.ClientState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_FramesReceivedPerSecond() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FramesReceivedPerSecond", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FramesReceivedPerSecond(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FramesReceivedPerSecond", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_FramesLostPerSecond() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FramesLostPerSecond", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FramesLostPerSecond(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FramesLostPerSecond", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_FramesLostPercent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FramesLostPercent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FramesLostPercent(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FramesLostPercent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SpeakerPrefab() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpeakerPrefab", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SpeakerPrefab(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SpeakerPrefab", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PrimaryRecorder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrimaryRecorder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PrimaryRecorder(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrimaryRecorder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_GlobalRecordersLogLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlobalRecordersLogLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_GlobalRecordersLogLevel(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GlobalRecordersLogLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_GlobalSpeakersLogLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlobalSpeakersLogLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_GlobalSpeakersLogLevel(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GlobalSpeakersLogLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_GlobalPlaybackDelay() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlobalPlaybackDelay", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_GlobalPlaybackDelay(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GlobalPlaybackDelay", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_BestRegionSummaryInPreferences() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BestRegionSummaryInPreferences", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_BestRegionSummaryInPreferences(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BestRegionSummaryInPreferences", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_GlobalPlaybackDelayMinSoft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlobalPlaybackDelayMinSoft", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_GlobalPlaybackDelayMaxSoft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlobalPlaybackDelayMaxSoft", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_GlobalPlaybackDelayMaxHard() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlobalPlaybackDelayMaxHard", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ConnectUsingSettings(BNM::IL2CPP::Il2CppObject* overwriteSettings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectUsingSettings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](overwriteSettings);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitRecorder(BNM::IL2CPP::Il2CppObject* rec) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitRecorder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rec);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetPlaybackDelaySettings(BNM::IL2CPP::Il2CppObject* gpds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlaybackDelaySettings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gpds);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetGlobalPlaybackDelaySettings(int low, int high, int max) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGlobalPlaybackDelaySettings", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](low, high, max);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryLateLinkingUsingUserData(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* userData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryLateLinkingUsingUserData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, userData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FixedUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispatch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispatch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LateUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.Unity.Speaker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SimpleSpeakerFactory(int playerId, BNM::Types::byte voiceId, BNM::IL2CPP::Il2CppObject* userData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimpleSpeakerFactory", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerId, voiceId, userData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeleteVoiceOnRemoteVoiceRemove(BNM::IL2CPP::Il2CppObject* speaker) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteVoiceOnRemoteVoiceRemove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRemoteVoiceInfo(int channelId, int playerId, BNM::Types::byte voiceId, BNM::IL2CPP::Il2CppObject* voiceInfo, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoteVoiceInfo", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId, voiceId, voiceInfo, options);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnVoiceStateChanged(int fromState, int toState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVoiceStateChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromState, toState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CalcStatistics() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcStatistics", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CleanUp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanUp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LinkSpeaker(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* remoteVoice) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkSpeaker", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, remoteVoice);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearRemoteVoicesCache() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearRemoteVoicesCache", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TryInitializePrimaryRecorder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryInitializePrimaryRecorder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddInitializedRecorder(BNM::IL2CPP::Il2CppObject* rec) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInitializedRecorder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rec);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveInitializedRecorder(BNM::IL2CPP::Il2CppObject* rec) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInitializedRecorder", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rec);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartInitializedRecorders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartInitializedRecorders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopInitializedRecorders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopInitializedRecorders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetFirstVoiceStreamByUserData(BNM::IL2CPP::Il2CppObject* userData, BNM::IL2CPP::Il2CppObject** remoteVoiceLink) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetFirstVoiceStreamByUserData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userData, remoteVoiceLink);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnOperationResponseReceived(BNM::IL2CPP::Il2CppObject* operationResponse) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOperationResponseReceived", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationResponse);
				}
				
			};
		}
	}
}
