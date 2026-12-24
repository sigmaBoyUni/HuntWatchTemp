#pragma once
#include <BNMIncludes.hpp>

#undef Source
#undef Short
#undef Float
namespace Photon {
	namespace Voice {
		enum class AudioSampleType : int
		{
			Source = 0,
			Short = 1,
			Float = 2
		};
	}
}
