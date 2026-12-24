#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct PhysicsScene2D
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PhysicsScene2D", BNM::Image("UnityEngine.Physics2DModule.dll"));
		}
		
		int m_Handle;
		
		
	};
}
