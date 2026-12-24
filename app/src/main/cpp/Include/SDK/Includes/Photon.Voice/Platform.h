#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class Platform

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "Platform", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: Photon.Voice.IDeviceEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateAudioInEnumerator(BNM::IL2CPP::Il2CppObject* logger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAudioInEnumerator", 1);
				return __bnm__method__(logger);
			}
			/* @brief Orig Type: Photon.Voice.IAudioInChangeNotifier */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateAudioInChangeNotifier(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* logger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAudioInChangeNotifier", 2);
				return __bnm__method__(callback, logger);
			}
			/* @brief Orig Type: Photon.Voice.IEncoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDefaultAudioEncoder(BNM::IL2CPP::Il2CppObject* logger, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultAudioEncoder", 2);
				return __bnm__method__(logger, info);
			}
			/* @brief Orig Type: Photon.Voice.IAudioDesc */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDefaultAudioSource(BNM::IL2CPP::Il2CppObject* logger, BNM::IL2CPP::Il2CppObject* dev, int samplingRate, int channels, BNM::IL2CPP::Il2CppObject* otherParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultAudioSource", 5);
				return __bnm__method__(logger, dev, samplingRate, channels, otherParams);
			}
			
		};
	}
}
