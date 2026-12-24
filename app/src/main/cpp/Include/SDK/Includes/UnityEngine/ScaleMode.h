#pragma once
#include <BNMIncludes.hpp>

#undef StretchToFill
#undef ScaleAndCrop
#undef ScaleToFit
namespace UnityEngine {
	enum class ScaleMode : int
	{
		StretchToFill = 0,
		ScaleAndCrop = 1,
		ScaleToFit = 2
	};
}
