#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Audio {
		struct AudioClipPlayable
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Audio", "AudioClipPlayable", BNM::Image("UnityEngine.AudioModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			
			
		};
	}
}
