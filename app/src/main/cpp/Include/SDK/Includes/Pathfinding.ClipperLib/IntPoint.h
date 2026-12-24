#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		struct IntPoint
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "IntPoint", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			int64_t X;
			int64_t Y;
			
			
		};
	}
}
