#pragma once
#include <BNMIncludes.hpp>

#undef k_EWorkshopVideoProviderNone
#undef k_EWorkshopVideoProviderYoutube
namespace Steamworks {
	enum class EWorkshopVideoProvider : int
	{
		k_EWorkshopVideoProviderNone = 0,
		k_EWorkshopVideoProviderYoutube = 1
	};
}
