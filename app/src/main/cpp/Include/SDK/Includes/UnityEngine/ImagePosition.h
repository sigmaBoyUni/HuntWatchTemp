#pragma once
#include <BNMIncludes.hpp>

#undef ImageLeft
#undef ImageAbove
#undef ImageOnly
#undef TextOnly
namespace UnityEngine {
	enum class ImagePosition : int
	{
		ImageLeft = 0,
		ImageAbove = 1,
		ImageOnly = 2,
		TextOnly = 3
	};
}
