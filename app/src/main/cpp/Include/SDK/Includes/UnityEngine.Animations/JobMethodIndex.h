#pragma once
#include <BNMIncludes.hpp>

#undef ProcessRootMotionMethodIndex
#undef ProcessAnimationMethodIndex
#undef MethodIndexCount
namespace UnityEngine {
	namespace Animations {
		enum class JobMethodIndex : int
		{
			ProcessRootMotionMethodIndex = 0,
			ProcessAnimationMethodIndex = 1,
			MethodIndexCount = 2
		};
	}
}
