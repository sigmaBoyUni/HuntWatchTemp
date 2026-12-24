#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Coord
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Coord", BNM::Image("mscorlib.dll"));
		}
		
		short X;
		short Y;
		
		
	};
}
