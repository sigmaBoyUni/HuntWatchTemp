#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef All
#undef AllButOverflow
namespace GlobalNamespace {
	enum class GuidParseThrowStyle : int
	{
		None = 0,
		All = 1,
		AllButOverflow = 2
	};
}
