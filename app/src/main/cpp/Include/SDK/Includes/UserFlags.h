#pragma once
#include <BNMIncludes.hpp>

#undef BindToAllDevices
#undef UserAccountSelectionInProgress
namespace GlobalNamespace {
	enum class UserFlags : int
	{
		BindToAllDevices = 1,
		UserAccountSelectionInProgress = 2
	};
}
