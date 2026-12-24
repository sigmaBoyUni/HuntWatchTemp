#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct Int2
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "Int2", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		int x;
		int y;
		
		
	};
}
