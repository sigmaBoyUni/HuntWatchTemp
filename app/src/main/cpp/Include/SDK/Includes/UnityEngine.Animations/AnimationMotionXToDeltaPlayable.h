#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct AnimationMotionXToDeltaPlayable
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationMotionXToDeltaPlayable", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			static UnityEngine::Animations::AnimationMotionXToDeltaPlayable* m_NullPlayable;
			
			
		};
	}
}
