#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct NNInfoInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NNInfoInternal", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* node;
		BNM::IL2CPP::Il2CppObject* constrainedNode;
		BNM::Structures::Unity::Vector3 clampedPosition;
		BNM::Structures::Unity::Vector3 constClampedPosition;
		
		
	};
}
