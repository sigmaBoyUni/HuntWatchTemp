#pragma once
#include <BNMIncludes.hpp>

#undef DefaultValues
#undef PreviousInputs
namespace UnityEngine {
	namespace Experimental {
		namespace Animations {
			enum class AnimationStreamSource : int
			{
				DefaultValues = 0,
				PreviousInputs = 1
			};
		}
	}
}
