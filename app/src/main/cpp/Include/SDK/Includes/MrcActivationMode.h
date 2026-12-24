#pragma once
#include <BNMIncludes.hpp>

#undef Automatic
#undef Disabled
#undef EnumSize
namespace GlobalNamespace {
	enum class MrcActivationMode : int
	{
		Automatic = 0,
		Disabled = 1,
		EnumSize = 2147483647
	};
}
