#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		struct IntRect
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "IntRect", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			int64_t left;
			int64_t top;
			int64_t right;
			int64_t bottom;
			
			
		};
	}
}
