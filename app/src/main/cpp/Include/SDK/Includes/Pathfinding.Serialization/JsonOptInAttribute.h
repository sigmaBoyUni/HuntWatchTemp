#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Serialization {
		class JsonOptInAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Serialization", "JsonOptInAttribute", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			
		};
	}
}
