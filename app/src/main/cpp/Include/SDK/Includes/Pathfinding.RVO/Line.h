#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		struct Line
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "Line", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			BNM::Structures::Unity::Vector2 point;
			BNM::Structures::Unity::Vector2 dir;
			
			
		};
	}
}
