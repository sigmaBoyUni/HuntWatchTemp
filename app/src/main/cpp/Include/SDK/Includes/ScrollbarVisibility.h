#pragma once
#include <BNMIncludes.hpp>

#undef Permanent
#undef AutoHide
#undef AutoHideAndExpandViewport
namespace GlobalNamespace {
	enum class ScrollbarVisibility : int
	{
		Permanent = 0,
		AutoHide = 1,
		AutoHideAndExpandViewport = 2
	};
}
