#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct double4
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "double4", BNM::Image("Unity.Mathematics.dll"));
			}
			
			double x;
			double y;
			double z;
			double w;
			static Unity::Mathematics::double4* zero;
			
			
		};
	}
}
