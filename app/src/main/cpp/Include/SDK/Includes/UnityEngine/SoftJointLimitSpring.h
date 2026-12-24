#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct SoftJointLimitSpring
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SoftJointLimitSpring", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		float m_Spring;
		float m_Damper;
		
		
	};
}
