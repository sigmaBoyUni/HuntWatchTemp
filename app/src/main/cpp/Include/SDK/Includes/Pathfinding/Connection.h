#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct Connection
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "Connection", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* node;
		BNM::Types::uint cost;
		BNM::Types::byte shapeEdge;
		static BNM::Types::byte NoSharedEdge;
		
		
	};
}
