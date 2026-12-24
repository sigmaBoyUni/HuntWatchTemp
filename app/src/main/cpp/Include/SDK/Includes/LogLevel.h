#pragma once
#include <BNMIncludes.hpp>

#undef Debug
#undef Info
#undef Error
namespace GlobalNamespace {
	enum class LogLevel : int
	{
		Debug = 0,
		Info = 1,
		Error = 2
	};
}
