#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef HasBirthTime
namespace GlobalNamespace {
	enum class FileStatusFlags : int
	{
		None = 0,
		HasBirthTime = 1
	};
}
