#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct bool2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "bool2", BNM::Image("Unity.Mathematics.dll"));
			}
			
			bool x;
			bool y;
			
			
		};
	}
}
