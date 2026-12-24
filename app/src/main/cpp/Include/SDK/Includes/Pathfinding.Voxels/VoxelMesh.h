#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		struct VoxelMesh
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "VoxelMesh", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tris;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* areas;
			
			
		};
	}
}
