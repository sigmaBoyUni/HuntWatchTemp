#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		struct Random
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Mathematics", "Random", BNM::Image("Unity.Mathematics.dll"));
			}
			
			BNM::Types::uint state;
			
			
		};
	}
}
