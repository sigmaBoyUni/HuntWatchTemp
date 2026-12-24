#pragma once
#include <BNMIncludes.hpp>

#undef Windows
#undef Android
namespace GlobalNamespace {
	enum class Platform : int
	{
		Windows = 0,
		Android = 1
	};
}
