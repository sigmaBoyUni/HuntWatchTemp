#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct AudioConfiguration
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AudioConfiguration", BNM::Image("UnityEngine.AudioModule.dll"));
		}
		
		int speakerMode;
		int dspBufferSize;
		int sampleRate;
		int numRealVoices;
		int numVirtualVoices;
		
		
	};
}
