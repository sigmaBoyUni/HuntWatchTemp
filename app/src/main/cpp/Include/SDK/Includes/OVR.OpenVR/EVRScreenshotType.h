#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Mono
#undef Stereo
#undef Cubemap
#undef MonoPanorama
#undef StereoPanorama
namespace OVR {
	namespace OpenVR {
		enum class EVRScreenshotType : int
		{
			None = 0,
			Mono = 1,
			Stereo = 2,
			Cubemap = 3,
			MonoPanorama = 4,
			StereoPanorama = 5
		};
	}
}
