#pragma once
#include <BNMIncludes.hpp>

#undef k_EDurationControlProgress_Full
#undef k_EDurationControlProgress_Half
#undef k_EDurationControlProgress_None
#undef k_EDurationControl_ExitSoon_3h
#undef k_EDurationControl_ExitSoon_5h
#undef k_EDurationControl_ExitSoon_Night
namespace Steamworks {
	enum class EDurationControlProgress : int
	{
		k_EDurationControlProgress_Full = 0,
		k_EDurationControlProgress_Half = 1,
		k_EDurationControlProgress_None = 2,
		k_EDurationControl_ExitSoon_3h = 3,
		k_EDurationControl_ExitSoon_5h = 4,
		k_EDurationControl_ExitSoon_Night = 5
	};
}
