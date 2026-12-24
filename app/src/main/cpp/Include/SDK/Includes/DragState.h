#pragma once
#include <BNMIncludes.hpp>

#undef NoThumb
#undef MinThumb
#undef MiddleThumb
#undef MaxThumb
namespace GlobalNamespace {
	enum class DragState : int
	{
		NoThumb = 0,
		MinThumb = 1,
		MiddleThumb = 2,
		MaxThumb = 3
	};
}
