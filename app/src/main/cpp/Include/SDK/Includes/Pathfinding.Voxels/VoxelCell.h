#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		struct VoxelCell
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "VoxelCell", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* firstSpan;
			
			
		};
	}
}
