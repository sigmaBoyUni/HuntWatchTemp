#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct IntFloatUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "IntFloatUnion", BNM::Image("Unity.Mathematics.dll"));
		}
		
		int intValue;
		float floatValue;
		
		
	};
}
