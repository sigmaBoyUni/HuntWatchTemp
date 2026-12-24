#pragma once
#include <BNMIncludes.hpp>

#undef ABPath
#undef MultiTargetPath
#undef RandomPath
#undef FleePath
#undef ConstantPath
#undef FloodPath
#undef FloodPathTracer
namespace GlobalNamespace {
	enum class DemoMode : int
	{
		ABPath = 0,
		MultiTargetPath = 1,
		RandomPath = 2,
		FleePath = 3,
		ConstantPath = 4,
		FloodPath = 5,
		FloodPathTracer = 6
	};
}
