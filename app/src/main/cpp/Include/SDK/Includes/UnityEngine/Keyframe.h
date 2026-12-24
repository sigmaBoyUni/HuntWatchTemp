#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Keyframe
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Keyframe", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		float m_Time;
		float m_Value;
		float m_InTangent;
		float m_OutTangent;
		int m_WeightedMode;
		float m_InWeight;
		float m_OutWeight;
		
		
	};
}
