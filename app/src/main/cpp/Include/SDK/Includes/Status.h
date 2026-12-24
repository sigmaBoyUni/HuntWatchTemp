#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Normal
#undef Disabled
#undef Checked
#undef Hidden
namespace GlobalNamespace {
	enum class Status : int
	{
		None = 0,
		Normal = 1,
		Disabled = 2,
		Checked = 4,
		Hidden = 8
	};
}
