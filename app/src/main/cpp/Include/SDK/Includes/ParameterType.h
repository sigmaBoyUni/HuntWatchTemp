#pragma once
#include <BNMIncludes.hpp>

#undef Float
#undef Int
#undef Bool
#undef Trigger
namespace GlobalNamespace {
	enum class ParameterType : int
	{
		Float = 1,
		Int = 3,
		Bool = 4,
		Trigger = 9
	};
}
