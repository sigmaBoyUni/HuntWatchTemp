#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class WebRTCAudioProcessor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "WebRTCAudioProcessor", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T REVERSE_BUFFER_POOL_CAPACITY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("REVERSE_BUFFER_POOL_CAPACITY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_REVERSE_BUFFER_POOL_CAPACITY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("REVERSE_BUFFER_POOL_CAPACITY");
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
			template <typename T = bool> T aecm() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aecm");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_aecm(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("aecm");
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
			template <typename T = bool> T ns() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ns(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ns");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T agcTargetLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agcTargetLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_agcTargetLevel(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("agcTargetLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T agc2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agc2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_agc2(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("agc2");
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
			template <typename T = bool> T reverseStreamThreadRunning() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseStreamThreadRunning");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_reverseStreamThreadRunning(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("reverseStreamThreadRunning");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Int16[]> */
			template <typename T = void* /*GENERICTYPE*/> T reverseStreamQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseStreamQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Int16[]> */
			void set_reverseStreamQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("reverseStreamQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.AutoResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T reverseStreamQueueReady() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseStreamQueueReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.AutoResetEvent */
			void set_reverseStreamQueueReady(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reverseStreamQueueReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.FactoryPrimitiveArrayPool`1<System.Int16> */
			template <typename T = void* /*GENERICTYPE*/> T reverseBufferFactory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseBufferFactory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.FactoryPrimitiveArrayPool`1<System.Int16> */
			void set_reverseBufferFactory(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("reverseBufferFactory");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T inFrameSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inFrameSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_inFrameSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("inFrameSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T processFrameSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processFrameSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_processFrameSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("processFrameSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T samplingRate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("samplingRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_samplingRate(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("samplingRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T channels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_channels(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("channels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T proc() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("proc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_proc(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("proc");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T disposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_disposed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.Framer`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T reverseFramer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseFramer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.Framer`1<System.Single> */
			void set_reverseFramer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("reverseFramer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T reverseSamplingRate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reverseSamplingRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_reverseSamplingRate(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("reverseSamplingRate");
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
			/* @brief Orig Type: Photon.Voice.ILogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T logger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.ILogger */
			void set_logger(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T supportedFrameLenMs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("supportedFrameLenMs");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_supportedFrameLenMs(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("supportedFrameLenMs");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SupportedSamplingRates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SupportedSamplingRates");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set_SupportedSamplingRates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SupportedSamplingRates");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T aecInited() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aecInited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_aecInited(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("aecInited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T lastProcessErr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastProcessErr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_lastProcessErr(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastProcessErr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T lastProcessReverseErr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastProcessReverseErr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_lastProcessReverseErr(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastProcessReverseErr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AECStreamDelayMs(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AECStreamDelayMs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AEC(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AEC", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AECHighPass(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AECHighPass", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AECMobile(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AECMobile", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HighPass(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HighPass", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NoiseSuppression(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NoiseSuppression", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AGC(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AGC", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AGCCompressionGain(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AGCCompressionGain", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AGCTargetLevel(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AGCTargetLevel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AGC2(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AGC2", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_VAD(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VAD", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Bypass(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Bypass", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Bypass() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bypass", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitReverseStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitReverseStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int16[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Process(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAudioOutFrameFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioOutFrameFloat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReverseStreamThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseStreamThread", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T setParam(int param, int v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setParam", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](param, v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
