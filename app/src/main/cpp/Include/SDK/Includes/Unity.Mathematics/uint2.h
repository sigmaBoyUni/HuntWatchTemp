#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct uint2
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "uint2", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::Types::uint x;
			BNM::Types::uint y;
			static Unity::Mathematics::uint2* zero;
			
			
		};
	}
}
