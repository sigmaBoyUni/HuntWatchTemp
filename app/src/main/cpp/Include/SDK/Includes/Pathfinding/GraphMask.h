#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct GraphMask
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphMask", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		int $value;
		
		
	};
}
