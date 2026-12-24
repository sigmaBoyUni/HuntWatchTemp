#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef AllExceptIntranet
#undef All
namespace System {
	enum class UriIdnScope : int
	{
		None = 0,
		AllExceptIntranet = 1,
		All = 2
	};
}
