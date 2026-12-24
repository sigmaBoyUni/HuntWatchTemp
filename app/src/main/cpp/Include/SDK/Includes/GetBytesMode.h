#pragma once
#include <BNMIncludes.hpp>

#undef AllocateArray
#undef Count
#undef Span
namespace GlobalNamespace {
	enum class GetBytesMode : int
	{
		AllocateArray = 0,
		Count = 1,
		Span = 2
	};
}
