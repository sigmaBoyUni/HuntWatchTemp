#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef CustomSizeOnNonDynamicFont
#undef CustomStyleOnNonDynamicFont
#undef NoFont
namespace UnityEngine {
	enum class TextGenerationError : int
	{
		None = 0,
		CustomSizeOnNonDynamicFont = 1,
		CustomStyleOnNonDynamicFont = 2,
		NoFont = 4
	};
}
