#pragma once
#include <BNMIncludes.hpp>

namespace POpusCodec {
	class OpusEncoder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("POpusCodec", "OpusEncoder", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BitrateMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitrateMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_BitrateMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitrateMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T _handle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set__handle(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("_handle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RecommendedMaxPacketSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RecommendedMaxPacketSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_RecommendedMaxPacketSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RecommendedMaxPacketSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _frameSizePerChannel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_frameSizePerChannel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__frameSizePerChannel(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_frameSizePerChannel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: POpusCodec.Enums.SamplingRate */
		template <typename T = int> T _inputSamplingRate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inputSamplingRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: POpusCodec.Enums.SamplingRate */
		void set__inputSamplingRate(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inputSamplingRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: POpusCodec.Enums.Channels */
		template <typename T = int> T _inputChannels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inputChannels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: POpusCodec.Enums.Channels */
		void set__inputChannels(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inputChannels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T writePacket() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writePacket");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_writePacket(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("writePacket");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ArraySegment`1<System.Byte> */
		template <typename T = void* /*GENERICTYPE*/> static T EmptyBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyBuffer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ArraySegment`1<System.Byte> */
		static void set_EmptyBuffer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EmptyBuffer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: POpusCodec.Enums.Delay */
		template <typename T = int> T _encoderDelay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encoderDelay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: POpusCodec.Enums.Delay */
		void set__encoderDelay(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_encoderDelay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: POpusCodec.Enums.SamplingRate */
		template <typename T = int> T get_InputSamplingRate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputSamplingRate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: POpusCodec.Enums.Channels */
		template <typename T = int> T get_InputChannels() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputChannels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EncoderDelay(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EncoderDelay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: POpusCodec.Enums.Delay */
		template <typename T = int> T get_EncoderDelay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncoderDelay", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_FrameSizePerChannel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FrameSizePerChannel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		/* @brief Orig Type: POpusCodec.Enums.Bandwidth */
		template <typename T = int> T get_MaxBandwidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxBandwidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_MaxBandwidth(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxBandwidth", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: POpusCodec.Enums.Complexity */
		template <typename T = int> T get_Complexity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Complexity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Complexity(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Complexity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ExpectedPacketLossPercentage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExpectedPacketLossPercentage", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ExpectedPacketLossPercentage(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExpectedPacketLossPercentage", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: POpusCodec.Enums.SignalHint */
		template <typename T = int> T get_SignalHint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignalHint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SignalHint(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SignalHint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: POpusCodec.Enums.ForceChannels */
		template <typename T = int> T get_ForceChannels() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ForceChannels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ForceChannels(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ForceChannels", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_UseInbandFEC() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseInbandFEC", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_UseInbandFEC(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseInbandFEC", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_PacketLossPercentage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PacketLossPercentage", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_PacketLossPercentage(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PacketLossPercentage", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_UseUnconstrainedVBR() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseUnconstrainedVBR", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_UseUnconstrainedVBR(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseUnconstrainedVBR", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_DtxEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DtxEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_DtxEnabled(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DtxEnabled", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.ArraySegment`1<System.Byte> */
		template <typename T = void* /*GENERICTYPE*/> T Encode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcmSamples) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pcmSamples);
		}
		/* @brief Orig Type: System.ArraySegment`1<System.Byte> */
		template <typename T = void* /*GENERICTYPE*/> T Encode_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcmSamples) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pcmSamples);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
