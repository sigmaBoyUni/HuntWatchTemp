#pragma once
#include <BNMIncludes.hpp>

#undef NotFound
#undef NotCompatible
#undef Found
namespace GlobalNamespace {
	enum class FindResult : int
	{
		NotFound = 0,
		NotCompatible = 1,
		Found = 2
	};
}
