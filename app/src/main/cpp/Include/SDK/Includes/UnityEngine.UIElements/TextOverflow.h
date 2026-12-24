#pragma once
#include <BNMIncludes.hpp>

#undef Clip
#undef Ellipsis
namespace UnityEngine {
	namespace UIElements {
		enum class TextOverflow : int
		{
			Clip = 0,
			Ellipsis = 1
		};
	}
}
