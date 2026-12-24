#pragma once
#include <BNMIncludes.hpp>

#undef Left
#undef Up
#undef Right
#undef Down
#undef None
namespace UnityEngine {
	namespace EventSystems {
		enum class MoveDirection : int
		{
			Left = 0,
			Up = 1,
			Right = 2,
			Down = 3,
			None = 4
		};
	}
}
