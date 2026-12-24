#pragma once
#include <BNMIncludes.hpp>

#undef Undefined
#undef I420
#undef YV12
#undef Android420
#undef ABGR
#undef BGRA
#undef ARGB
#undef NV12
namespace Photon {
	namespace Voice {
		enum class ImageFormat : int
		{
			Undefined = 0,
			I420 = 1,
			YV12 = 2,
			Android420 = 3,
			ABGR = 4,
			BGRA = 5,
			ARGB = 6,
			NV12 = 7
		};
	}
}
