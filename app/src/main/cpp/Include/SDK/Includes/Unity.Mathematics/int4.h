#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct int4
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "int4", BNM::Image("Unity.Mathematics.dll"));
			}
			
			int x;
			int y;
			int z;
			int w;
			static Unity::Mathematics::int4* zero;
			
			
		};
	}
}
