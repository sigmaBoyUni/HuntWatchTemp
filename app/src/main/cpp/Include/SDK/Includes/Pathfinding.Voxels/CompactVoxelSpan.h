#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		struct CompactVoxelSpan
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "CompactVoxelSpan", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			BNM::Types::ushort y;
			BNM::Types::uint con;
			BNM::Types::uint h;
			int reg;
			
			
		};
	}
}
