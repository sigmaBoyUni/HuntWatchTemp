#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef Warning
#undef Ban
namespace GlobalNamespace {
	enum class NameCheckResult : int
	{
		Success = 0,
		Warning = 1,
		Ban = 2
	};
}
