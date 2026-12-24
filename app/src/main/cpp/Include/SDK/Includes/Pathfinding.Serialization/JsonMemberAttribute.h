#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Serialization {
		class JsonMemberAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Serialization", "JsonMemberAttribute", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			
		};
	}
}
