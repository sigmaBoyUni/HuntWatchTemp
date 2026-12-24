#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VolatileInt32
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VolatileInt32", BNM::Image("mscorlib.dll"));
		}
		
		int Value;
		
		
	};
}
