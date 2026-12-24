#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef NoStacktrace
namespace UnityEngine {
	enum class LogOption : int
	{
		None = 0,
		NoStacktrace = 1
	};
}
