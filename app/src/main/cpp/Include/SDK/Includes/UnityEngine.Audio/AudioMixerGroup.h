#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Audio {
		class AudioMixerGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Audio", "AudioMixerGroup", BNM::Image("UnityEngine.AudioModule.dll"));
			}
			
			
			
		};
	}
}
