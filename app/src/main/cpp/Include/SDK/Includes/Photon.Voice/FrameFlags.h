#pragma once
#include <BNMIncludes.hpp>

#undef Config
#undef KeyFrame
#undef PartialFrame
#undef EndOfStream
namespace Photon {
	namespace Voice {
		enum class FrameFlags : BNM::Types::byte
		{
			Config = 1,
			KeyFrame = 2,
			PartialFrame = 4,
			EndOfStream = 8
		};
	}
}
