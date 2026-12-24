#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class Recorder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "Recorder", BNM::Image("PhotonVoice.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MIN_OPUS_BITRATE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIN_OPUS_BITRATE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MIN_OPUS_BITRATE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MIN_OPUS_BITRATE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAX_OPUS_BITRATE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_OPUS_BITRATE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAX_OPUS_BITRATE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_OPUS_BITRATE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Array */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T samplingRateValues() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("samplingRateValues");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Array */
				static void set_samplingRateValues(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("samplingRateValues");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T voiceDetection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceDetection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_voiceDetection(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("voiceDetection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T voiceDetectionThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceDetectionThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_voiceDetectionThreshold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("voiceDetectionThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T voiceDetectionDelayMs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceDetectionDelayMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_voiceDetectionDelayMs(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("voiceDetectionDelayMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T userData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("userData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_userData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("userData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.LocalVoice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T voice() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.LocalVoice */
				void set_voice(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T unityMicrophoneDevice() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unityMicrophoneDevice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_unityMicrophoneDevice(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("unityMicrophoneDevice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T photonMicrophoneDeviceId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonMicrophoneDeviceId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_photonMicrophoneDeviceId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("photonMicrophoneDeviceId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.IAudioDesc */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T inputSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.IAudioDesc */
				void set_inputSource(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inputSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.VoiceClient */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T client() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("client");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.VoiceClient */
				void set_client(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("client");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.VoiceConnection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceConnection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceConnection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.VoiceConnection */
				void set_voiceConnection(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceConnection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T interestGroup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interestGroup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_interestGroup(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("interestGroup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T debugEchoMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugEchoMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_debugEchoMode(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("debugEchoMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T reliableMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reliableMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_reliableMode(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("reliableMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T encrypt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encrypt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_encrypt(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("encrypt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T transmitEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transmitEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_transmitEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("transmitEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: POpusCodec.Enums.SamplingRate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T samplingRate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("samplingRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: POpusCodec.Enums.SamplingRate */
				void set_samplingRate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("samplingRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.OpusCodec/FrameDuration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T frameDuration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameDuration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.OpusCodec/FrameDuration */
				void set_frameDuration(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("frameDuration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T bitrate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bitrate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_bitrate(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bitrate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder/InputSourceType */
				template <typename T = int> T sourceType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.Recorder/InputSourceType */
				void set_sourceType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sourceType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder/MicType */
				template <typename T = int> T microphoneType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("microphoneType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.Recorder/MicType */
				void set_microphoneType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("microphoneType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T audioClip() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioClip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioClip */
				void set_audioClip(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioClip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T loopAudioClip() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loopAudioClip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_loopAudioClip(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("loopAudioClip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isRecording() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isRecording");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isRecording(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isRecording");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`1<Photon.Voice.IAudioDesc> */
				template <typename T = void* /*GENERICTYPE*/> T inputFactory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputFactory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`1<Photon.Voice.IAudioDesc> */
				void set_inputFactory(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("inputFactory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.IDeviceEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T photonMicrophoneEnumerator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonMicrophoneEnumerator");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.IDeviceEnumerator */
				static void set_photonMicrophoneEnumerator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonMicrophoneEnumerator");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.IAudioInChangeNotifier */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T photonMicChangeNotifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonMicChangeNotifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.IAudioInChangeNotifier */
				void set_photonMicChangeNotifier(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonMicChangeNotifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T reactOnSystemChanges() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reactOnSystemChanges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_reactOnSystemChanges(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("reactOnSystemChanges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T subscribedToSystemChangesPhoton() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subscribedToSystemChangesPhoton");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_subscribedToSystemChangesPhoton(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("subscribedToSystemChangesPhoton");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T subscribedToSystemChangesUnity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subscribedToSystemChangesUnity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_subscribedToSystemChangesUnity(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("subscribedToSystemChangesUnity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T autoStart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_autoStart(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.NativeAndroidMicrophoneSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T nativeAndroidMicrophoneSettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nativeAndroidMicrophoneSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.NativeAndroidMicrophoneSettings */
				void set_nativeAndroidMicrophoneSettings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nativeAndroidMicrophoneSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T recordOnlyWhenEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recordOnlyWhenEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_recordOnlyWhenEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("recordOnlyWhenEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T skipDeviceChangeChecks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skipDeviceChangeChecks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_skipDeviceChangeChecks(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("skipDeviceChangeChecks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T wasRecordingBeforePause() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasRecordingBeforePause");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_wasRecordingBeforePause(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasRecordingBeforePause");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isPausedOrInBackground() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isPausedOrInBackground");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isPausedOrInBackground(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isPausedOrInBackground");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T stopRecordingWhenPaused() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stopRecordingWhenPaused");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_stopRecordingWhenPaused(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("stopRecordingWhenPaused");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T useOnAudioFilterRead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useOnAudioFilterRead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_useOnAudioFilterRead(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useOnAudioFilterRead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T trySamplingRateMatch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trySamplingRateMatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_trySamplingRateMatch(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("trySamplingRateMatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T useMicrophoneTypeFallback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useMicrophoneTypeFallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_useMicrophoneTypeFallback(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useMicrophoneTypeFallback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T recordOnlyWhenJoined() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recordOnlyWhenJoined");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_recordOnlyWhenJoined(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("recordOnlyWhenJoined");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T recordingStoppedExplicitly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recordingStoppedExplicitly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_recordingStoppedExplicitly(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("recordingStoppedExplicitly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.IDeviceEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T photonMicrophonesEnumerator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonMicrophonesEnumerator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.IDeviceEnumerator */
				void set_photonMicrophonesEnumerator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonMicrophonesEnumerator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.AudioInEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T unityMicrophonesEnumerator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unityMicrophonesEnumerator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.AudioInEnumerator */
				void set_unityMicrophonesEnumerator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unityMicrophonesEnumerator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T microphoneDeviceChangeDetectedLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("microphoneDeviceChangeDetectedLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_microphoneDeviceChangeDetectedLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("microphoneDeviceChangeDetectedLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T microphoneDeviceChangeDetected() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("microphoneDeviceChangeDetected");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_microphoneDeviceChangeDetected(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("microphoneDeviceChangeDetected");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $RequiresRestart$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RequiresRestart$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$RequiresRestart$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$RequiresRestart$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder/SampleTypeConv */
				template <typename T = int> T $TypeConvert$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TypeConvert$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.Recorder/SampleTypeConv */
				void set_$TypeConvert$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TypeConvert$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_MicrophoneDeviceChangeDetected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicrophoneDeviceChangeDetected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MicrophoneDeviceChangeDetected(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MicrophoneDeviceChangeDetected", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_subscribedToSystemChanges() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_subscribedToSystemChanges", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.IDeviceEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_PhotonMicrophoneEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PhotonMicrophoneEnumerator", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInitialized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RequiresInit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresInit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RequiresRestart() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresRestart", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RequiresRestart(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RequiresRestart", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_TransmitEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TransmitEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TransmitEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TransmitEnabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Encrypt() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Encrypt", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Encrypt(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Encrypt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_DebugEchoMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DebugEchoMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DebugEchoMode(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DebugEchoMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ReliableMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReliableMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReliableMode(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReliableMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_VoiceDetection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetection", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VoiceDetection(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceDetection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_VoiceDetectionThreshold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetectionThreshold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VoiceDetectionThreshold(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceDetectionThreshold", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_VoiceDetectionDelayMs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetectionDelayMs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VoiceDetectionDelayMs(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceDetectionDelayMs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UserData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UserData(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Func`1<Photon.Voice.IAudioDesc> */
				template <typename T = void* /*GENERICTYPE*/> T get_InputFactory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputFactory", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_InputFactory(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InputFactory", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.AudioUtil/IVoiceDetector */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceDetector() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetector", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_UnityMicrophoneDevice() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnityMicrophoneDevice", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UnityMicrophoneDevice(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UnityMicrophoneDevice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PhotonMicrophoneDeviceId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PhotonMicrophoneDeviceId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PhotonMicrophoneDeviceId(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PhotonMicrophoneDeviceId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_AudioGroup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioGroup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AudioGroup(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioGroup", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_InterestGroup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InterestGroup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_InterestGroup(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InterestGroup", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCurrentlyTransmitting() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCurrentlyTransmitting", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.AudioUtil/ILevelMeter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LevelMeter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LevelMeter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_VoiceDetectorCalibrating() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetectorCalibrating", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.ILocalVoiceAudio */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_voiceAudio() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_voiceAudio", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder/InputSourceType */
				template <typename T = int> T get_SourceType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SourceType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SourceType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SourceType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder/MicType */
				template <typename T = int> T get_MicrophoneType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicrophoneType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MicrophoneType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MicrophoneType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder/SampleTypeConv */
				template <typename T = int> T get_TypeConvert() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeConvert", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TypeConvert(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TypeConvert", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioClip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioClip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AudioClip(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioClip", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_LoopAudioClip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoopAudioClip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LoopAudioClip(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LoopAudioClip", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: POpusCodec.Enums.SamplingRate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SamplingRate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SamplingRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SamplingRate(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SamplingRate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.OpusCodec/FrameDuration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_FrameDuration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FrameDuration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FrameDuration(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FrameDuration", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Bitrate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bitrate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Bitrate(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Bitrate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsRecording(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ReactOnSystemChanges() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReactOnSystemChanges", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReactOnSystemChanges(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReactOnSystemChanges", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AutoStart() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AutoStart", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AutoStart(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AutoStart", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RecordOnlyWhenEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecordOnlyWhenEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RecordOnlyWhenEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RecordOnlyWhenEnabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_SkipDeviceChangeChecks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkipDeviceChangeChecks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SkipDeviceChangeChecks(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SkipDeviceChangeChecks", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_StopRecordingWhenPaused() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StopRecordingWhenPaused", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StopRecordingWhenPaused(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StopRecordingWhenPaused", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseOnAudioFilterRead() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseOnAudioFilterRead", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseOnAudioFilterRead(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseOnAudioFilterRead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_TrySamplingRateMatch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrySamplingRateMatch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrySamplingRateMatch(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrySamplingRateMatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseMicrophoneTypeFallback() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseMicrophoneTypeFallback", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseMicrophoneTypeFallback(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseMicrophoneTypeFallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RecordOnlyWhenJoined() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecordOnlyWhenJoined", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RecordOnlyWhenJoined(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RecordOnlyWhenJoined", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Voice.IDeviceEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MicrophonesEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicrophonesEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.DeviceInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MicrophoneDevice() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicrophoneDevice", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MicrophoneDevice(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MicrophoneDevice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* connection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connection);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReInit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReInit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RestartRecording(bool force) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestartRecording", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T VoiceDetectorCalibrate(int durationMs, void* /*GENERICTYPE*/ detectionEndedCallback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VoiceDetectorCalibrate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](durationMs, detectionEndedCallback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopRecording() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopRecording", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetAndroidNativeMicrophoneSettings(BNM::IL2CPP::Il2CppObject* nams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAndroidNativeMicrophoneSettings", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nams);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetAndroidNativeMicrophoneSettings_1(bool aec, bool agc, bool ns) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAndroidNativeMicrophoneSettings", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aec, agc, ns);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ResetLocalAudio() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetLocalAudio", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CompareUnityMicNames(BNM::Structures::Mono::String* mic1, BNM::Structures::Mono::String* mic2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareUnityMicNames", 2);
					return __bnm__method__(mic1, mic2);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsDefaultUnityMic(BNM::Structures::Mono::String* mic) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefaultUnityMic", 1);
					return __bnm__method__(mic);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Setup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.LocalVoice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLocalVoiceAudioAndSource() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLocalVoiceAudioAndSource", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendPhotonVoiceCreatedMessage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPhotonVoiceCreatedMessage", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveVoice() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveVoice", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAudioConfigChanged(bool deviceWasChanged) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioConfigChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceWasChanged);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PhotonMicrophoneChangeDetected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PhotonMicrophoneChangeDetected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleDeviceChange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDeviceChange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SubscribeToSystemChanges() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeToSystemChanges", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnsubscribeFromSystemChanges() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeFromSystemChanges", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetThresholdFromDetector() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetThresholdFromDetector", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetActivityDelayFromDetector() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActivityDelayFromDetector", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetStatusFromDetector() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStatusFromDetector", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsValidUnityMic(BNM::Structures::Mono::String* mic) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidUnityMic", 1);
					return __bnm__method__(mic);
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
				template <typename T = bool> T IsValidPhotonMic() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidPhotonMic", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CheckIfMicrophoneIdIsValid(BNM::IL2CPP::Il2CppObject* audioInEnumerator, int id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfMicrophoneIdIsValid", 2);
					return __bnm__method__(audioInEnumerator, id);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsValidPhotonMic_1(int id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidPhotonMic", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnApplicationPause(bool paused) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationPause", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](paused);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnApplicationFocus(bool focused) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focused);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleApplicationPause(bool paused) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleApplicationPause", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](paused);
				}
				/* @brief Orig Type: POpusCodec.Enums.SamplingRate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSupportedSamplingRate(int requested) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSupportedSamplingRate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requested);
				}
				/* @brief Orig Type: POpusCodec.Enums.SamplingRate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSupportedSamplingRateForUnityMicrophone(int requested) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSupportedSamplingRateForUnityMicrophone", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requested);
				}
				/* @brief Orig Type: POpusCodec.Enums.SamplingRate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSupportedSamplingRate_1(int requested, int minFreq, int maxFreq) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSupportedSamplingRate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requested, minFreq, maxFreq);
				}
				/* @brief Orig Type: POpusCodec.Enums.SamplingRate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSupportedSamplingRate_2(int sR) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSupportedSamplingRate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sR);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckAndSetSamplingRate(int sR) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAndSetSamplingRate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sR);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckAndSetSamplingRate_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAndSetSamplingRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopRecordingInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopRecordingInternal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckAndAutoStart() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAndAutoStart", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckAndAutoStart_1(bool autoStartFlag) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAndAutoStart", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](autoStartFlag);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartRecordingInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartRecordingInternal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.IDeviceEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMicrophonesEnumerator(int micType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMicrophonesEnumerator", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](micType);
				}
				/* @brief Orig Type: Photon.Voice.DeviceInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDeviceById(int id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceById", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
				}
				/* @brief Orig Type: Photon.Voice.DeviceInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDeviceById_1(BNM::Structures::Mono::String* id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceById", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckIfThereIsAtLeastOneMic() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfThereIsAtLeastOneMic", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Photon.Voice.IDeviceEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreatePhotonDeviceEnumerator(BNM::IL2CPP::Il2CppObject* voiceLogger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePhotonDeviceEnumerator", 1);
					return __bnm__method__(voiceLogger);
				}
				
			};
		}
	}
}
