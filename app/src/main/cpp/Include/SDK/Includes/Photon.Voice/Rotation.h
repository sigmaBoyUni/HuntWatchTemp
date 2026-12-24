#pragma once
#include <BNMIncludes.hpp>

#undef Undefined
#undef Rotate0
#undef Rotate90
#undef Rotate180
#undef Rotate270
namespace Photon {
	namespace Voice {
		enum class Rotation : int
		{
			Undefined = -1,
			Rotate0 = 0,
			Rotate90 = 90,
			Rotate180 = 180,
			Rotate270 = 270
		};
	}
}
