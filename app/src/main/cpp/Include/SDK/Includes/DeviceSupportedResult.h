#pragma once
#include <BNMIncludes.hpp>

#undef Supported
#undef NotSupported
#undef ExitApplication
namespace GlobalNamespace {
	enum class DeviceSupportedResult : int
	{
		Supported = 0,
		NotSupported = 1,
		ExitApplication = 2
	};
}
