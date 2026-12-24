#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct GraphHitInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphHitInfo", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::Structures::Unity::Vector3 origin;
		BNM::Structures::Unity::Vector3 point;
		BNM::IL2CPP::Il2CppObject* node;
		BNM::Structures::Unity::Vector3 tangentOrigin;
		BNM::Structures::Unity::Vector3 tangent;
		
		
	};
}
