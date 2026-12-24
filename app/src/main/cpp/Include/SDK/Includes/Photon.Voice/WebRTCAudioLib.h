#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class WebRTCAudioLib : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "WebRTCAudioLib", BNM::Image("PhotonVoice.API.dll"));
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
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T webrtc_audio_processor_create(int samplingRate, int channels, int frameSize, int revSamplingRate, int revChannels) {
				static auto __bnm__method__ = (T(*)(int, int, int, int, int))BNM::GetExternMethod("Photon.Voice::WebRTCAudioLib::webrtc_audio_processor_create");
				return (T)__bnm__method__(samplingRate, channels, frameSize, revSamplingRate, revChannels);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T webrtc_audio_processor_init(BNM::Types::nuint proc) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Photon.Voice::WebRTCAudioLib::webrtc_audio_processor_init");
				return (T)__bnm__method__(proc);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T webrtc_audio_processor_set_param(BNM::Types::nuint proc, int param, int v) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("Photon.Voice::WebRTCAudioLib::webrtc_audio_processor_set_param");
				return (T)__bnm__method__(proc, param, v);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T webrtc_audio_processor_process(BNM::Types::nuint proc, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, BNM::IL2CPP::Il2CppObject** voiceDetected) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Photon.Voice::WebRTCAudioLib::webrtc_audio_processor_process");
				return (T)__bnm__method__(proc, buffer, offset, voiceDetected);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T webrtc_audio_processor_process_reverse(BNM::Types::nuint proc, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int bufferSize) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("Photon.Voice::WebRTCAudioLib::webrtc_audio_processor_process_reverse");
				return (T)__bnm__method__(proc, buffer, bufferSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T webrtc_audio_processor_destroy(BNM::Types::nuint proc) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("Photon.Voice::WebRTCAudioLib::webrtc_audio_processor_destroy");
				return (T)__bnm__method__(proc);
			}
			
		};
	}
}
