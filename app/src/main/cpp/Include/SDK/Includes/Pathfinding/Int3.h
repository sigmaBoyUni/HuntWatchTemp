#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	struct Int3
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "Int3", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		int x;
		int y;
		int z;
		static int Precision;
		static float FloatPrecision;
		static float PrecisionFactor;
		
		
	};
}
