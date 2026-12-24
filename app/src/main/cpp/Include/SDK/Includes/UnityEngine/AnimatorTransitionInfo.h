#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct AnimatorTransitionInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AnimatorTransitionInfo", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		int m_FullPath;
		int m_UserName;
		int m_Name;
		bool m_HasFixedDuration;
		float m_Duration;
		float m_NormalizedTime;
		bool m_AnyState;
		int m_TransitionType;
		
		
	};
}
