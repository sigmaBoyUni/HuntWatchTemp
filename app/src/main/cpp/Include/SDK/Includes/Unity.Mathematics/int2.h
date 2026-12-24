#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct int2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "int2", BNM::Image("Unity.Mathematics.dll"));
			}
			
			int x;
			int y;
			static Unity::Mathematics::int2* zero;
			
			
		};
	}
}
