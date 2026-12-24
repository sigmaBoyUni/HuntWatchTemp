#pragma once
#include <BNMIncludes.hpp>

#undef Auto
#undef Gamma
#undef Linear
namespace OVR {
	namespace OpenVR {
		enum class EColorSpace : int
		{
			Auto = 0,
			Gamma = 1,
			Linear = 2
		};
	}
}
