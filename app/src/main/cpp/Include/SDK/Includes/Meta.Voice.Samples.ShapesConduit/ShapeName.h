#pragma once
#include <BNMIncludes.hpp>

#undef capsule
#undef cube
#undef cylinder
#undef sphere
namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace ShapesConduit {
				enum class ShapeName : int
				{
					capsule = 0,
					cube = 1,
					cylinder = 2,
					sphere = 3
				};
			}
		}
	}
}
