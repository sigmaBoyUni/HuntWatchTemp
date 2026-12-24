#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		struct VoxelPolygonClipper
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "VoxelPolygonClipper", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* x;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* y;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* z;
			int n;
			
			
		};
	}
}
