#pragma once
#include <BNMIncludes.hpp>

#undef ConfigUpToDate
#undef IsNoisy
#undef IsSynthetic
#undef IsButton
#undef DontReset
#undef SetupFinished
#undef UsesStateFromOtherControl
namespace GlobalNamespace {
	enum class ControlFlags : int
	{
		ConfigUpToDate = 1,
		IsNoisy = 2,
		IsSynthetic = 4,
		IsButton = 8,
		DontReset = 16,
		SetupFinished = 32,
		UsesStateFromOtherControl = 64
	};
}
