#pragma once
#include <BNMIncludes.hpp>

#undef PointerEnter
#undef PointerExit
#undef PointerDown
#undef PointerUp
#undef PointerClick
#undef Drag
#undef Drop
#undef Scroll
#undef UpdateSelected
#undef Select
#undef Deselect
#undef Move
#undef InitializePotentialDrag
#undef BeginDrag
#undef EndDrag
#undef Submit
#undef Cancel
namespace UnityEngine {
	namespace EventSystems {
		enum class EventTriggerType : int
		{
			PointerEnter = 0,
			PointerExit = 1,
			PointerDown = 2,
			PointerUp = 3,
			PointerClick = 4,
			Drag = 5,
			Drop = 6,
			Scroll = 7,
			UpdateSelected = 8,
			Select = 9,
			Deselect = 10,
			Move = 11,
			InitializePotentialDrag = 12,
			BeginDrag = 13,
			EndDrag = 14,
			Submit = 15,
			Cancel = 16
		};
	}
}
