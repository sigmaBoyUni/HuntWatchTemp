#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		struct FixedBitArray3
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "FixedBitArray3", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			bool _0;
			bool _1;
			bool _2;
			
			
		};
	}
}
