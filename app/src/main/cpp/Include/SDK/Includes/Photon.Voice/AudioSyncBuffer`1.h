#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class AudioSyncBuffer$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "AudioSyncBuffer`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T curPlayingFrameSamplePos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("curPlayingFrameSamplePos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_curPlayingFrameSamplePos(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("curPlayingFrameSamplePos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T sampleRate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sampleRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_sampleRate(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sampleRate");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T maxDevPlayDelaySamples() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDevPlayDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_maxDevPlayDelaySamples(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxDevPlayDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T targetPlayDelaySamples() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetPlayDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_targetPlayDelaySamples(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("targetPlayDelaySamples");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T playDelayMs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playDelayMs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_playDelayMs(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("playDelayMs");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T elementSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elementSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_elementSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("elementSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T emptyFrame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptyFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T[] */
			void set_emptyFrame(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("emptyFrame");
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
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Lag() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Lag", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPlaying() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPlaying", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start(int sampleRate, int channels, int frameSamples) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sampleRate, channels, frameSamples);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Read(void* outBuf, int outChannels, int outSampleRate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outBuf, outChannels, outSampleRate);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T dequeueFrameQueue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dequeueFrameQueue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T syncFrameQueue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("syncFrameQueue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
