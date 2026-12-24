#pragma once
#include <BNMIncludes.hpp>

#undef k_EWorkshopFileActionPlayed
#undef k_EWorkshopFileActionCompleted
namespace Steamworks {
	enum class EWorkshopFileAction : int
	{
		k_EWorkshopFileActionPlayed = 0,
		k_EWorkshopFileActionCompleted = 1
	};
}
