#pragma once
#include <BNMIncludes.hpp>

#undef OverItem
#undef BetweenItems
#undef OutsideItems
namespace UnityEngine {
	namespace UIElements {
		enum class DragAndDropPosition : int
		{
			OverItem = 0,
			BetweenItems = 1,
			OutsideItems = 2
		};
	}
}
