#pragma once
#include <BNMIncludes.hpp>

#undef Repeat
#undef Clamp
#undef Mirror
#undef MirrorOnce
namespace UnityEngine {
	enum class TextureWrapMode : int
	{
		Repeat = 0,
		Clamp = 1,
		Mirror = 2,
		MirrorOnce = 3
	};
}
