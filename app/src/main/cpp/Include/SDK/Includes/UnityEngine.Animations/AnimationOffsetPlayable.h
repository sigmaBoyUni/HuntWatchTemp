#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct AnimationOffsetPlayable
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationOffsetPlayable", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Handle;
			static UnityEngine::Animations::AnimationOffsetPlayable* m_NullPlayable;
			
			
		};
	}
}
