#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct float3
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "float3", BNM::Image("Unity.Mathematics.dll"));
			}
			
			float x;
			float y;
			float z;
			static Unity::Mathematics::float3* zero;
			
			
		};
	}
}
