#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Voxels {
		struct Int3PolygonClipper
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Voxels", "Int3PolygonClipper", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* clipPolygonCache;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* clipPolygonIntCache;
			
			
		};
	}
}
