#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		struct PlayableOutput
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableOutput", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			static UnityEngine::Playables::PlayableOutput* m_NullPlayableOutput;
			
			
		};
	}
}
