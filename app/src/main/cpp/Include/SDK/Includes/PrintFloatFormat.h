#pragma once
#include <BNMIncludes.hpp>

#undef Positional
#undef Scientific
namespace GlobalNamespace {
	enum class PrintFloatFormat : int
	{
		Positional = 0,
		Scientific = 1
	};
}
