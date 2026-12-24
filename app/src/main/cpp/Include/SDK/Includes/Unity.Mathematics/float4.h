#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct float4
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "float4", BNM::Image("Unity.Mathematics.dll"));
			}
			
			float x;
			float y;
			float z;
			float w;
			static Unity::Mathematics::float4* zero;
			
			
		};
	}
}
