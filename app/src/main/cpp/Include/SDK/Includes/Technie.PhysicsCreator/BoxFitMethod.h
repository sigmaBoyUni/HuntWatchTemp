#pragma once
#include <BNMIncludes.hpp>

#undef AxisAligned
#undef MinimumVolume
#undef AlignFaces
namespace Technie {
	namespace PhysicsCreator {
		enum class BoxFitMethod : int
		{
			AxisAligned = 0,
			MinimumVolume = 1,
			AlignFaces = 2
		};
	}
}
