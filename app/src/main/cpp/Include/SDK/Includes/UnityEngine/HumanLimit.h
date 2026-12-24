#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct HumanLimit
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "HumanLimit", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 m_Min;
		BNM::Structures::Unity::Vector3 m_Max;
		BNM::Structures::Unity::Vector3 m_Center;
		float m_AxisLength;
		int m_UseDefaultValues;
		
		
	};
}
