#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class ILocalVoiceAudio
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "ILocalVoiceAudio", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: Photon.Voice.AudioUtil/IVoiceDetector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceDetector() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDetector", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VoiceDetectorCalibrate(int durationMs, void* /*GENERICTYPE*/ onCalibrated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VoiceDetectorCalibrate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](durationMs, onCalibrated);
			}
			
		};
	}
}
