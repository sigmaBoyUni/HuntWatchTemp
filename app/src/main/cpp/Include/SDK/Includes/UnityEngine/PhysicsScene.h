#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct PhysicsScene
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PhysicsScene", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		int m_Handle;
		
		
	};
}
