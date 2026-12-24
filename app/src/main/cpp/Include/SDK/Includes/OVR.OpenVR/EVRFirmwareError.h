#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Success
#undef Fail
namespace OVR {
	namespace OpenVR {
		enum class EVRFirmwareError : int
		{
			None = 0,
			Success = 1,
			Fail = 2
		};
	}
}
