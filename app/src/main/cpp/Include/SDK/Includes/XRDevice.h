#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Oculus
#undef OpenVR
namespace GlobalNamespace {
	enum class XRDevice : int
	{
		Unknown = 0,
		Oculus = 1,
		OpenVR = 2
	};
}
