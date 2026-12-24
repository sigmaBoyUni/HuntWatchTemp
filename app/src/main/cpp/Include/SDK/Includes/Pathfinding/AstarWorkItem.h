#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct AstarWorkItem
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AstarWorkItem", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* init;
		void* /*GENERICTYPE*/ initWithContext;
		void* /*GENERICTYPE*/ update;
		void* /*GENERICTYPE*/ updateWithContext;
		
		
	};
}
