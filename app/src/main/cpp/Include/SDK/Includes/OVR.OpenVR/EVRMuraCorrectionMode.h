#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef NoCorrection
namespace OVR {
	namespace OpenVR {
		enum class EVRMuraCorrectionMode : int
		{
			Default = 0,
			NoCorrection = 1
		};
	}
}
