#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		struct Int128
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "Int128", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			int64_t hi;
			BNM::Types::ulong lo;
			
			
		};
	}
}
