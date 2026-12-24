#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Audio {
		class AudioMixerSnapshot : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Audio", "AudioMixerSnapshot", BNM::Image("UnityEngine.AudioModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Audio.AudioMixer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioMixer() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Audio::AudioMixerSnapshot::get_audioMixer");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TransitionTo(float timeToReach) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransitionTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeToReach);
			}
			
		};
	}
}
