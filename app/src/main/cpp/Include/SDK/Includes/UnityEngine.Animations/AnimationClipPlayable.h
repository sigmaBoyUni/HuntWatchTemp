#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct AnimationClipPlayable
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationClipPlayable", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			
			
		};
	}
}
