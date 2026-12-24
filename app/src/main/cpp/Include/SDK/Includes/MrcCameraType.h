#pragma once
#include <BNMIncludes.hpp>

#undef Normal
#undef Foreground
#undef Background
namespace GlobalNamespace {
	enum class MrcCameraType : int
	{
		Normal = 0,
		Foreground = 1,
		Background = 2
	};
}
