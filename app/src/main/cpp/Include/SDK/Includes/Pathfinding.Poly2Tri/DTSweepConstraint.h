#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class DTSweepConstraint : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "DTSweepConstraint", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			
			
		};
	}
}
