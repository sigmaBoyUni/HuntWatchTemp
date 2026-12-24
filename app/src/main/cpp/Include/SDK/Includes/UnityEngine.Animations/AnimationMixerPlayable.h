#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct AnimationMixerPlayable
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationMixerPlayable", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			static UnityEngine::Animations::AnimationMixerPlayable* m_NullPlayable;
			
			
		};
	}
}
