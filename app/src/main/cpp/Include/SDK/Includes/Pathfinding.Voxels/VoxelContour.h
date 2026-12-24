#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		struct VoxelContour
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "VoxelContour", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			int nverts;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rverts;
			int reg;
			int area;
			
			
		};
	}
}
