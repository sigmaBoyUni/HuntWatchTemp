#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef RemoveEmptyEntries
namespace System {
	enum class StringSplitOptions : int
	{
		None = 0,
		RemoveEmptyEntries = 1
	};
}
