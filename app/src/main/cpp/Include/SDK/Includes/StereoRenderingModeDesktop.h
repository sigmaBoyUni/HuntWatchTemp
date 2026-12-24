#pragma once
#include <BNMIncludes.hpp>

#undef MultiPass
#undef SinglePassInstanced
namespace GlobalNamespace {
	enum class StereoRenderingModeDesktop : int
	{
		MultiPass = 0,
		SinglePassInstanced = 1
	};
}
