#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Shift
#undef Control
#undef Alt
#undef Command
#undef Numeric
#undef CapsLock
#undef FunctionKey
namespace UnityEngine {
	enum class EventModifiers : int
	{
		None = 0,
		Shift = 1,
		Control = 2,
		Alt = 4,
		Command = 8,
		Numeric = 16,
		CapsLock = 32,
		FunctionKey = 64
	};
}
