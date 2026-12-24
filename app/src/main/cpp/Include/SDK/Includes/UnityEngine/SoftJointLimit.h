#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct SoftJointLimit
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SoftJointLimit", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		float m_Limit;
		float m_Bounciness;
		float m_ContactDistance;
		
		
	};
}
