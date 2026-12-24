#pragma once
#include <BNMIncludes.hpp>

#undef Everywhere
#undef InFrontendOnly
#undef TemporaryWhilePlayerIsInBackground
namespace GlobalNamespace {
	enum class DeviceDisableScope : int
	{
		Everywhere = 0,
		InFrontendOnly = 1,
		TemporaryWhilePlayerIsInBackground = 2
	};
}
