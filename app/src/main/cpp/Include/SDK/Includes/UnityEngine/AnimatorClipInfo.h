#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct AnimatorClipInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AnimatorClipInfo", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		int m_ClipInstanceID;
		float m_Weight;
		
		
	};
}
