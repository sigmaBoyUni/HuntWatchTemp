#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class WebRtcAudioDsp : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "WebRtcAudioDsp", BNM::Image("PhotonVoice.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T aec() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aec");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_aec(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("aec");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T aecHighPass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aecHighPass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_aecHighPass(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("aecHighPass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T agc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_agc(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("agc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T agcCompressionGain() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agcCompressionGain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_agcCompressionGain(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("agcCompressionGain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T vad() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vad");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_vad(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("vad");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T highPass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("highPass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_highPass(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("highPass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T bypass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bypass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_bypass(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("bypass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T noiseSuppression() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("noiseSuppression");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_noiseSuppression(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("noiseSuppression");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T reverseStreamDelayMs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseStreamDelayMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_reverseStreamDelayMs(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("reverseStreamDelayMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T reverseChannels() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseChannels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_reverseChannels(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("reverseChannels");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.WebRTCAudioProcessor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T proc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("proc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.WebRTCAudioProcessor */
				void set_proc(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("proc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AudioListener */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T audioListener() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioListener");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioListener */
				void set_audioListener(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioListener");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.AudioOutCapture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T audioOutCapture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioOutCapture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.AudioOutCapture */
				void set_audioOutCapture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioOutCapture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T aecStarted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aecStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_aecStarted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("aecStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T autoDestroyAudioOutCapture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoDestroyAudioOutCapture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_autoDestroyAudioOutCapture(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoDestroyAudioOutCapture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.AudioSpeakerMode,System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> static T channelsMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channelsMap");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.AudioSpeakerMode,System.Int32> */
				static void set_channelsMap(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("channelsMap");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.LocalVoiceAudioShort */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T localVoice() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("localVoice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.LocalVoiceAudioShort */
				void set_localVoice(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("localVoice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T outputSampleRate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outputSampleRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outputSampleRate(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outputSampleRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Recorder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T recorder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.Recorder */
				void set_recorder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("recorder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ForceNormalAecInMobile() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ForceNormalAecInMobile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ForceNormalAecInMobile(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ForceNormalAecInMobile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T aecOnlyWhenEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aecOnlyWhenEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_aecOnlyWhenEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("aecOnlyWhenEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AutoRestartOnAudioChannelsMismatch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AutoRestartOnAudioChannelsMismatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_AutoRestartOnAudioChannelsMismatch(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AutoRestartOnAudioChannelsMismatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T threadSafety() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threadSafety");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_threadSafety(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("threadSafety");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AECMobileComfortNoise() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AECMobileComfortNoise");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_AECMobileComfortNoise(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AECMobileComfortNoise");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AEC() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AEC", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AEC(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AEC", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AECMobile() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AECMobile", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AECMobile(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AECMobile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AecHighPass() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AecHighPass", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AecHighPass(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AecHighPass", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ReverseStreamDelayMs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReverseStreamDelayMs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ReverseStreamDelayMs(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReverseStreamDelayMs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_NoiseSuppression() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NoiseSuppression", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_NoiseSuppression(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NoiseSuppression", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HighPass() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HighPass", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HighPass(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HighPass", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Bypass() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bypass", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Bypass(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Bypass", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AGC() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AGC", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AGC(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AGC", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_AgcCompressionGain() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AgcCompressionGain", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AgcCompressionGain(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AgcCompressionGain", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_VAD() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VAD", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VAD(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VAD", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInitialized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AecOnlyWhenEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AecOnlyWhenEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AecOnlyWhenEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AecOnlyWhenEnabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SupportedPlatformCheck() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportedPlatformCheck", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ToggleAec() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleAec", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ToggleAecOutputListener(bool on) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleAecOutputListener", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](on);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartAec() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartAec", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAudioConfigurationChanged(bool deviceWasChanged) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioConfigurationChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceWasChanged);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAudioOutFrameFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int outChannels) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioOutFrameFloat", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, outChannels);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PhotonVoiceCreated(BNM::IL2CPP::Il2CppObject* p) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PhotonVoiceCreated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PhotonVoiceRemoved() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PhotonVoiceRemoved", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopAllProcessing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAllProcessing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Restart() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Restart", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Init() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetOrSwitchAudioListener(BNM::IL2CPP::Il2CppObject* listener, bool extraChecks, bool log) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOrSwitchAudioListener", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listener, extraChecks, log);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetOrSwitchAudioOutCapture(BNM::IL2CPP::Il2CppObject* capture, bool extraChecks, bool log) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOrSwitchAudioOutCapture", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capture, extraChecks, log);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InitAudioOutCapture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitAudioOutCapture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UnsubscribeFromAudioOutCapture(bool destroy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeFromAudioOutCapture", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destroy);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AudioListenerChecks(BNM::IL2CPP::Il2CppObject* listener, bool log) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioListenerChecks", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listener, log);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AudioOutCaptureChecks(BNM::IL2CPP::Il2CppObject* capture, bool listenerChecks, bool log) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AudioOutCaptureChecks", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capture, listenerChecks, log);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetOrSwitchAudioListener_1(BNM::IL2CPP::Il2CppObject* listener) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOrSwitchAudioListener", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listener);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SetOrSwitchAudioOutCapture_1(BNM::IL2CPP::Il2CppObject* capture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOrSwitchAudioOutCapture", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capture);
				}
				
			};
		}
	}
}
