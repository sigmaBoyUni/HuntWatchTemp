#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ConfirmQuit
#undef GlobalMenuTutorial
namespace GlobalNamespace {
	enum class PlatformUI : int
	{
		None = -1,
		ConfirmQuit = 1,
		GlobalMenuTutorial = 2
	};
}
