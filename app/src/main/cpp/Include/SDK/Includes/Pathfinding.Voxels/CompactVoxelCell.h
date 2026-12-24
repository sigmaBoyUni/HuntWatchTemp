#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		struct CompactVoxelCell
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "CompactVoxelCell", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			BNM::Types::uint index;
			BNM::Types::uint count;
			
			
		};
	}
}
