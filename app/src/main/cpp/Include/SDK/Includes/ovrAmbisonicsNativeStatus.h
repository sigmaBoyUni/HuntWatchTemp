#pragma once
#include <BNMIncludes.hpp>

#undef Uninitialized
#undef NotEnabled
#undef Success
#undef StreamError
#undef ProcessError
#undef MaxStatValue
namespace GlobalNamespace {
	enum class ovrAmbisonicsNativeStatus : int
	{
		Uninitialized = -1,
		NotEnabled = 0,
		Success = 1,
		StreamError = 2,
		ProcessError = 3,
		MaxStatValue = 4
	};
}
