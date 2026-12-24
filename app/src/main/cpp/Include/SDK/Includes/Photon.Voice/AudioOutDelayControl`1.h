#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class AudioOutDelayControl$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "AudioOutDelayControl`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T sizeofT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sizeofT");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_sizeofT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sizeofT");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T TEMPO_UP_SKIP_GROUP() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TEMPO_UP_SKIP_GROUP");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_TEMPO_UP_SKIP_GROUP(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TEMPO_UP_SKIP_GROUP");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T frameSamples() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameSamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_frameSamples(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("frameSamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T frameSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_frameSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("frameSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T bufferSamples() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferSamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_bufferSamples(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferSamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T frequency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frequency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_frequency(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("frequency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T clipWriteSamplePos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clipWriteSamplePos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_clipWriteSamplePos(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("clipWriteSamplePos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T playSamplePosPrev() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playSamplePosPrev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_playSamplePosPrev(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("playSamplePosPrev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T sourceTimeSamplesPrev() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceTimeSamplesPrev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_sourceTimeSamplesPrev(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sourceTimeSamplesPrev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T playLoopCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playLoopCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_playLoopCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("playLoopCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.AudioOutDelayControl/PlayDelayConfig */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T playDelayConfig() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playDelayConfig");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.AudioOutDelayControl/PlayDelayConfig */
			void set_playDelayConfig(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("playDelayConfig");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_started(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T flushed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flushed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_flushed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flushed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T targetDelaySamples() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_targetDelaySamples(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("targetDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T upperTargetDelaySamples() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("upperTargetDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_upperTargetDelaySamples(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("upperTargetDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T maxDelaySamples() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_maxDelaySamples(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NO_PUSH_TIMEOUT_MS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NO_PUSH_TIMEOUT_MS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NO_PUSH_TIMEOUT_MS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NO_PUSH_TIMEOUT_MS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T lastPushTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPushTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_lastPushTime(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastPushTime");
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T logPrefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logPrefix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_logPrefix(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("logPrefix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T debugInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_debugInfo(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("debugInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T processInService() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processInService");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_processInService(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("processInService");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T zeroFrame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("zeroFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T[] */
			void set_zeroFrame(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("zeroFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T resampledFrame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resampledFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T[] */
			void set_resampledFrame(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("resampledFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.AudioUtil/TempoUp`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T tempoUp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempoUp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.AudioUtil/TempoUp`1<T> */
			void set_tempoUp(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("tempoUp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T tempoChangeHQ() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempoChangeHQ");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_tempoChangeHQ(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("tempoChangeHQ");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<T[]> */
			template <typename T = void* /*GENERICTYPE*/> T frameQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<T[]> */
			void set_frameQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("frameQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FRAME_POOL_CAPACITY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FRAME_POOL_CAPACITY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_FRAME_POOL_CAPACITY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FRAME_POOL_CAPACITY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.PrimitiveArrayPool`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T framePool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("framePool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.PrimitiveArrayPool`1<T> */
			void set_framePool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("framePool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T catchingUp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("catchingUp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_catchingUp(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("catchingUp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_OutPos() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutPos", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OutCreate(int frequency, int channels, int bufferSamples) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutCreate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frequency, channels, bufferSamples);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OutStart() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutStart", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OutWrite(void* data, int offsetSamples) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OutWrite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offsetSamples);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Lag() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Lag", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsFlushed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFlushed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPlaying() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPlaying", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start(int frequency, int channels, int frameSamples) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frequency, channels, frameSamples);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T processFrame(void* frame, int playSamplePos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("processFrame", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frame, playSamplePos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T writeResampled(void* f, int resampledLenSamples) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("writeResampled", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](f, resampledLenSamples);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Push(void* frame) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Push", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frame);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Flush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Stop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
