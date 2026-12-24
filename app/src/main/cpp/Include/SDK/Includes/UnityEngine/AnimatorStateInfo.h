#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct AnimatorStateInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AnimatorStateInfo", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		int m_Name;
		int m_Path;
		int m_FullPath;
		float m_NormalizedTime;
		float m_Length;
		float m_Speed;
		float m_SpeedMultiplier;
		int m_Tag;
		int m_Loop;
		
		
	};
}
