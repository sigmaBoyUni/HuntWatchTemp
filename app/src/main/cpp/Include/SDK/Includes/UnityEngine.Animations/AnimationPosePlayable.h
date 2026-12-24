#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct AnimationPosePlayable
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationPosePlayable", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			static UnityEngine::Animations::AnimationPosePlayable* m_NullPlayable;
			
			
		};
	}
}
