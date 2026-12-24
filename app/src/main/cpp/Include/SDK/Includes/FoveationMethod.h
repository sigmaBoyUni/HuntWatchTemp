#pragma once
#include <BNMIncludes.hpp>

#undef FixedFoveatedRendering
#undef EyeTrackedFoveatedRendering
namespace GlobalNamespace {
	enum class FoveationMethod : int
	{
		FixedFoveatedRendering = 0,
		EyeTrackedFoveatedRendering = 1
	};
}
