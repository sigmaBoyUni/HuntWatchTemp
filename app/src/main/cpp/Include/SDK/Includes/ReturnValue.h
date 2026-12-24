#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef Failure
namespace GlobalNamespace {
	enum class ReturnValue : int
	{
		Success = 0,
		Failure = -1
	};
}
