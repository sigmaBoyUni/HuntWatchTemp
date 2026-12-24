#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LongDoubleUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LongDoubleUnion", BNM::Image("Unity.Mathematics.dll"));
		}
		
		int64_t longValue;
		double doubleValue;
		
		
	};
}
