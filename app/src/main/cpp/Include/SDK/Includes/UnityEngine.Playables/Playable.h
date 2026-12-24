#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		struct Playable
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "Playable", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			static UnityEngine::Playables::Playable* m_NullPlayable;
			
			
		};
	}
}
