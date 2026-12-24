#pragma once
#include <BNMIncludes.hpp>

#undef Integer
#undef Float
namespace GlobalNamespace {
	enum class NumberBufferKind : int
	{
		Integer = 0,
		Float = 1
	};
}
