#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class PreserveAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "PreserveAttribute", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			
		};
	}
}
