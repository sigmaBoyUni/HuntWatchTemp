#pragma once
#include <BNMIncludes.hpp>

#undef MultiPass
#undef Multiview
namespace GlobalNamespace {
	enum class StereoRenderingModeAndroid : int
	{
		MultiPass = 0,
		Multiview = 2
	};
}
