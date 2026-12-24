#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct GridHitInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GridHitInfo", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* node;
		int direction;
		
		
	};
}
