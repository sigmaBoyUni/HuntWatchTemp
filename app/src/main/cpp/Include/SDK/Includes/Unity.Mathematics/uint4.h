#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct uint4
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "uint4", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::Types::uint x;
			BNM::Types::uint y;
			BNM::Types::uint z;
			BNM::Types::uint w;
			static Unity::Mathematics::uint4* zero;
			
			
		};
	}
}
