#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Audio {
		struct AudioMixerPlayable
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Audio", "AudioMixerPlayable", BNM::Image("UnityEngine.AudioModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			
			
		};
	}
}
