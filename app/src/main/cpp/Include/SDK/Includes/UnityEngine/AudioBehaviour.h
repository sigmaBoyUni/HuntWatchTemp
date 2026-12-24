#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AudioBehaviour : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AudioBehaviour", BNM::Image("UnityEngine.AudioModule.dll"));
		}
		
		
		
	};
}
