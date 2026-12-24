#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Audio {
		struct AudioPlayableOutput
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Audio", "AudioPlayableOutput", BNM::Image("UnityEngine.AudioModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			
			
		};
	}
}
