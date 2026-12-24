#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Copy
#undef Move
#undef Rejected
namespace UnityEngine {
	namespace UIElements {
		enum class DragVisualMode : int
		{
			None = 0,
			Copy = 1,
			Move = 2,
			Rejected = 3
		};
	}
}
