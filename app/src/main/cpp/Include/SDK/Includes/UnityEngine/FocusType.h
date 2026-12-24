#pragma once
#include <BNMIncludes.hpp>

#undef Native
#undef Keyboard
#undef Passive
namespace UnityEngine {
	enum class FocusType : int
	{
		Native = 0,
		Keyboard = 1,
		Passive = 2
	};
}
