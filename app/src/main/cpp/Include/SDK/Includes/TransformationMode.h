#pragma once
#include <BNMIncludes.hpp>

#undef Translate
#undef Rotate
namespace GlobalNamespace {
	enum class TransformationMode : int
	{
		Translate = 0,
		Rotate = 1
	};
}
