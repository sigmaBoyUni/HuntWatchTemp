#pragma once
#include <BNMIncludes.hpp>

#undef PaddingBox
#undef ContentBox
namespace UnityEngine {
	namespace UIElements {
		enum class OverflowClipBox : int
		{
			PaddingBox = 0,
			ContentBox = 1
		};
	}
}
