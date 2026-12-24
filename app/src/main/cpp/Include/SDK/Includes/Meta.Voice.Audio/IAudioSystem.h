#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class IAudioSystem
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "IAudioSystem", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: Meta.Voice.Audio.IAudioClipStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAudioClipStream(int channels, int sampleRate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioClipStream", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channels, sampleRate);
				}
				/* @brief Orig Type: Meta.Voice.Audio.IAudioPlayer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAudioPlayer(BNM::IL2CPP::Il2CppObject* root) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioPlayer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root);
				}
				
			};
		}
	}
}
