#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct SmallRect
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "SmallRect", BNM::Image("mscorlib.dll"));
		}
		
		short Left;
		short Top;
		short Right;
		short Bottom;
		
		
	};
}
