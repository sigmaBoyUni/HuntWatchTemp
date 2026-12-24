#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct Progress
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "Progress", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		float progress;
		BNM::Structures::Mono::String* description;
		
		
	};
}
