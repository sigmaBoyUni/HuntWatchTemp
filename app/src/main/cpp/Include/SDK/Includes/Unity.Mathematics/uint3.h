#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct uint3
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "uint3", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::Types::uint x;
			BNM::Types::uint y;
			BNM::Types::uint z;
			static Unity::Mathematics::uint3* zero;
			
			
		};
	}
}
