#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		struct LinkedVoxelSpan
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "LinkedVoxelSpan", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			BNM::Types::uint bottom;
			BNM::Types::uint top;
			int next;
			int area;
			
			
		};
	}
}
