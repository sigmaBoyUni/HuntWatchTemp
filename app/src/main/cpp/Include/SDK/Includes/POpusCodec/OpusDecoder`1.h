#pragma once
#include <BNMIncludes.hpp>

namespace POpusCodec {
	class OpusDecoder$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("POpusCodec", "OpusDecoder`1", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UseInbandFEC() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseInbandFEC");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_UseInbandFEC(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseInbandFEC");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TisFloat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TisFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_TisFloat(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("TisFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		template <typename T = int> static T MaxFrameSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxFrameSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MaxFrameSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxFrameSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _channelCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_channelCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__channelCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_channelCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> static T EmptyBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyBuffer");
			return __bnm__field__();
		}
		/* @param value Orig Type: T[] */
		static void set_EmptyBuffer(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("EmptyBuffer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<POpusCodec.Enums.Bandwidth> */
		template <typename T = void* /*GENERICTYPE*/> T _previousPacketBandwidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousPacketBandwidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<POpusCodec.Enums.Bandwidth> */
		void set__previousPacketBandwidth(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_previousPacketBandwidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T[] */
		void set_buffer(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Voice.FrameBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T prevPacketData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevPacketData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.FrameBuffer */
		void set_prevPacketData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prevPacketData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T prevPacketInvalid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevPacketInvalid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_prevPacketInvalid(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("prevPacketInvalid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Nullable`1<POpusCodec.Enums.Bandwidth> */
		template <typename T = void* /*GENERICTYPE*/> T get_PreviousPacketBandwidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PreviousPacketBandwidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T DecodePacket(BNM::IL2CPP::Il2CppObject* packetData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodePacket", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](packetData);
		}
		/* @brief Orig Type: T[] */
		template <typename T = void*> T DecodeEndOfStream() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeEndOfStream", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
