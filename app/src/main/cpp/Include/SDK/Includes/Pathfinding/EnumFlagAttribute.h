#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class EnumFlagAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "EnumFlagAttribute", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		
	};
}
