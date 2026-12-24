#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct bool4
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "bool4", BNM::Image("Unity.Mathematics.dll"));
			}
			
			bool x;
			bool y;
			bool z;
			bool w;
			
			
		};
	}
}
