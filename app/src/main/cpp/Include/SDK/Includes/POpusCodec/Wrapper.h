#pragma once
#include <BNMIncludes.hpp>

namespace POpusCodec {
	class Wrapper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("POpusCodec", "Wrapper", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T lib_name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lib_name");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_lib_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("lib_name");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ctl_entry_point_set() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ctl_entry_point_set");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ctl_entry_point_set(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ctl_entry_point_set");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ctl_entry_point_get() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ctl_entry_point_get");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ctl_entry_point_get(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ctl_entry_point_get");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_encoder_get_size(int channels) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_encoder_get_size");
			return (T)__bnm__method__(channels);
		}
		/* @brief Orig Type: POpusCodec.Enums.OpusStatusCode */
		template <typename T = int> static T opus_encoder_init(BNM::Types::nuint st, int Fs, int channels, int application) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int, int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_encoder_init");
			return (T)__bnm__method__(st, Fs, channels, application);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T opus_get_version_string() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("POpusCodec::Wrapper::opus_get_version_string");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_encode(BNM::Types::nuint st, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcm, int frame_size, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int max_data_bytes) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_encode");
			return (T)__bnm__method__(st, pcm, frame_size, data, max_data_bytes);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_encode_float(BNM::Types::nuint st, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcm, int frame_size, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int max_data_bytes) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_encode_float");
			return (T)__bnm__method__(st, pcm, frame_size, data, max_data_bytes);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_encoder_ctl_set(BNM::Types::nuint st, int request, int $value) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_encoder_ctl_set");
			return (T)__bnm__method__(st, request, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_encoder_ctl_get(BNM::Types::nuint st, int request, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("POpusCodec::Wrapper::opus_encoder_ctl_get");
			return (T)__bnm__method__(st, request, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_decoder_ctl_set(BNM::Types::nuint st, int request, int $value) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_decoder_ctl_set");
			return (T)__bnm__method__(st, request, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_decoder_ctl_get(BNM::Types::nuint st, int request, BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("POpusCodec::Wrapper::opus_decoder_ctl_get");
			return (T)__bnm__method__(st, request, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_decoder_get_size(int channels) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_decoder_get_size");
			return (T)__bnm__method__(channels);
		}
		/* @brief Orig Type: POpusCodec.Enums.OpusStatusCode */
		template <typename T = int> static T opus_decoder_init(BNM::Types::nuint st, int Fs, int channels) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_decoder_init");
			return (T)__bnm__method__(st, Fs, channels);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_decode(BNM::Types::nuint st, BNM::Types::nuint data, int len, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcm, int frame_size, int decode_fec) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_decode");
			return (T)__bnm__method__(st, data, len, pcm, frame_size, decode_fec);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_decode_float(BNM::Types::nuint st, BNM::Types::nuint data, int len, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcm, int frame_size, int decode_fec) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_decode_float");
			return (T)__bnm__method__(st, data, len, pcm, frame_size, decode_fec);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_packet_get_bandwidth(BNM::Types::nuint data) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("POpusCodec::Wrapper::opus_packet_get_bandwidth");
			return (T)__bnm__method__(data);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_packet_get_nb_channels(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("POpusCodec::Wrapper::opus_packet_get_nb_channels");
			return (T)__bnm__method__(data);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T opus_strerror(int error) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("POpusCodec::Wrapper::opus_strerror");
			return (T)__bnm__method__(error);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T opus_encoder_create(int Fs, int channels, int application) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("opus_encoder_create", 3);
			return __bnm__method__(Fs, channels, application);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_encode_1(BNM::Types::nuint st, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcm, int frame_size, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("opus_encode", 4);
			return __bnm__method__(st, pcm, frame_size, data);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_encode_2(BNM::Types::nuint st, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcm, int frame_size, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("opus_encode", 4);
			return __bnm__method__(st, pcm, frame_size, data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T opus_encoder_destroy(BNM::Types::nuint st) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("opus_encoder_destroy", 1);
			return __bnm__method__(st);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_opus_encoder_ctl(BNM::Types::nuint st, int request) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_opus_encoder_ctl", 2);
			return __bnm__method__(st, request);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_opus_encoder_ctl(BNM::Types::nuint st, int request, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_opus_encoder_ctl", 3);
			return __bnm__method__(st, request, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_opus_decoder_ctl(BNM::Types::nuint st, int request) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_opus_decoder_ctl", 2);
			return __bnm__method__(st, request);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_opus_decoder_ctl(BNM::Types::nuint st, int request, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_opus_decoder_ctl", 3);
			return __bnm__method__(st, request, $value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T opus_decoder_create(int Fs, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("opus_decoder_create", 2);
			return __bnm__method__(Fs, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T opus_decoder_destroy(BNM::Types::nuint st) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("opus_decoder_destroy", 1);
			return __bnm__method__(st);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_decode_1(BNM::Types::nuint st, BNM::IL2CPP::Il2CppObject* data, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcm, int decode_fec, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("opus_decode", 5);
			return __bnm__method__(st, data, pcm, decode_fec, channels);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T opus_decode_2(BNM::Types::nuint st, BNM::IL2CPP::Il2CppObject* data, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pcm, int decode_fec, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("opus_decode", 5);
			return __bnm__method__(st, data, pcm, decode_fec, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T HandleStatusCode(int statusCode, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStatusCode", 2);
			return __bnm__method__(statusCode, info);
		}
		
	};
}
