#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ReadOnly
#undef Write
namespace GlobalNamespace {
	enum class RwMode : int
	{
		None = 0,
		ReadOnly = 1,
		Write = 2
	};
}
