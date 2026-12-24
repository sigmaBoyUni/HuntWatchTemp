#pragma once
#include <BNMIncludes.hpp>

#undef Added
#undef Removed
#undef Replaced
namespace UnityEngine {
	namespace InputSystem {
		enum class InputControlLayoutChange : int
		{
			Added = 0,
			Removed = 1,
			Replaced = 2
		};
	}
}
