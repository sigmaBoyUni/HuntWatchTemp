#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct IntRect
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "IntRect", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		int xmin;
		int ymin;
		int xmax;
		int ymax;
		
		
	};
}
