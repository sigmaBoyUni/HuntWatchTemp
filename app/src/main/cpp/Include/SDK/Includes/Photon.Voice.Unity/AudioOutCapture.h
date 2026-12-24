#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class AudioOutCapture : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "AudioOutCapture", BNM::Image("PhotonVoice.API.dll"));
				}
				
				/* @brief Orig Type: System.Action`2<System.Single[],System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T OnAudioFrame() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnAudioFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`2<System.Single[],System.Int32> */
				void set_OnAudioFrame(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnAudioFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_OnAudioFrame(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnAudioFrame", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_OnAudioFrame(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnAudioFrame", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAudioFilterRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* frame, int channels) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioFilterRead", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frame, channels);
				}
				
			};
		}
	}
}
