#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct half
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "half", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::Types::ushort $value;
			static Unity::Mathematics::half* zero;
			
			
		};
	}
}
