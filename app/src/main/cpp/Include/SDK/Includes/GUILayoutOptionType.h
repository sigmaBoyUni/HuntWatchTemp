#pragma once
#include <BNMIncludes.hpp>

#undef Width
#undef Height
#undef MinWidth
#undef MaxHeight
#undef MaxWidth
#undef MinHeight
#undef ExpandHeight
#undef ExpandWidth
namespace GlobalNamespace {
	enum class GUILayoutOptionType : int
	{
		Width = 0,
		Height = 1,
		MinWidth = 2,
		MaxHeight = 3,
		MaxWidth = 4,
		MinHeight = 5,
		ExpandHeight = 6,
		ExpandWidth = 7
	};
}
