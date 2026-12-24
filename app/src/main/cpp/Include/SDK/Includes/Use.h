#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Optional
#undef Prohibited
#undef Required
namespace GlobalNamespace {
	enum class Use : int
	{
		None = 0,
		Optional = 1,
		Prohibited = 2,
		Required = 3
	};
}
