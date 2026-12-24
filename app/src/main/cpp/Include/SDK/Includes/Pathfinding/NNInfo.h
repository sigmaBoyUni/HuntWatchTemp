#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct NNInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NNInfo", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* node;
		BNM::Structures::Unity::Vector3 position;
		
		
	};
}
