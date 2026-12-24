#pragma once
#include <BNMIncludes.hpp>

#undef NoSource
#undef Legacy
#undef Animator
namespace UnityEngine {
	enum class AnimationEventSource : int
	{
		NoSource = 0,
		Legacy = 1,
		Animator = 2
	};
}
