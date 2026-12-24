#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct int3
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "int3", BNM::Image("Unity.Mathematics.dll"));
			}
			
			int x;
			int y;
			int z;
			static Unity::Mathematics::int3* zero;
			
			
		};
	}
}
