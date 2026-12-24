#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct JointDrive
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "JointDrive", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		float m_PositionSpring;
		float m_PositionDamper;
		float m_MaximumForce;
		
		
	};
}
