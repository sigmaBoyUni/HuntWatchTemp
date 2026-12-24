#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct double3
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "double3", BNM::Image("Unity.Mathematics.dll"));
			}
			
			double x;
			double y;
			double z;
			static Unity::Mathematics::double3* zero;
			
			
		};
	}
}
