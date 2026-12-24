#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		struct DoublePoint
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "DoublePoint", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			double X;
			double Y;
			
			
		};
	}
}
