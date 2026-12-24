#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VolatileBoolean
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VolatileBoolean", BNM::Image("mscorlib.dll"));
		}
		
		bool Value;
		
		
	};
}
