#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RoundingScope
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RoundingScope", BNM::Image("Unity.Burst.dll"));
		}
		
		int OldBits;
		
		
	};
}
