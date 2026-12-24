#pragma once
#include <BNMIncludes.hpp>

#undef Directional
#undef Point
#undef Spot
#undef Rectangle
#undef Disc
#undef SpotPyramidShape
#undef SpotBoxShape
namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			enum class LightType : BNM::Types::byte
			{
				Directional = 0,
				Point = 1,
				Spot = 2,
				Rectangle = 3,
				Disc = 4,
				SpotPyramidShape = 5,
				SpotBoxShape = 6
			};
		}
	}
}
