#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct float2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "float2", BNM::Image("Unity.Mathematics.dll"));
			}
			
			float x;
			float y;
			static Unity::Mathematics::float2* zero;
			
			
		};
	}
}
