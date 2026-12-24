#pragma once
#include <BNMIncludes.hpp>

#undef WriteDisabled
#undef WriteNullAndMaxValue
namespace GlobalNamespace {
	enum class WriteMode : int
	{
		WriteDisabled = 0,
		WriteNullAndMaxValue = 1
	};
}
