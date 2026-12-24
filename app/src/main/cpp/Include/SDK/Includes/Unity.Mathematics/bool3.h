#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct bool3
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "bool3", BNM::Image("Unity.Mathematics.dll"));
			}
			
			bool x;
			bool y;
			bool z;
			
			
		};
	}
}
