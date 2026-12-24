#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Union
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Union", BNM::Image("Unity.Burst.dll"));
		}
		
		float f;
		BNM::Types::uint u;
		
		
	};
}
