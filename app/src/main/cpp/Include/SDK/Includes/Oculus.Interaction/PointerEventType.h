#pragma once
#include <BNMIncludes.hpp>

#undef Hover
#undef Unhover
#undef Select
#undef Unselect
#undef Move
#undef Cancel
namespace Oculus {
	namespace Interaction {
		enum class PointerEventType : int
		{
			Hover = 0,
			Unhover = 1,
			Select = 2,
			Unselect = 3,
			Move = 4,
			Cancel = 5
		};
	}
}
