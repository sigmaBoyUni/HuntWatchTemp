#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Void
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Void", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
