#pragma once
#include <BNMIncludes.hpp>

#undef eHTMLMouseButton_Left
#undef eHTMLMouseButton_Right
#undef eHTMLMouseButton_Middle
namespace Steamworks {
	enum class EHTMLMouseButton : int
	{
		eHTMLMouseButton_Left = 0,
		eHTMLMouseButton_Right = 1,
		eHTMLMouseButton_Middle = 2
	};
}
