#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef IgnoreAll
#undef Count
namespace GlobalNamespace {
	enum class RecenterFlags : int
	{
		Default = 0,
		IgnoreAll = -2147483648,
		Count = -2147483647
	};
}
