#pragma once
#include <BNMIncludes.hpp>

#undef TargetAndBubbleUp
#undef TrickleDownAndTarget
namespace UnityEngine {
	namespace UIElements {
		enum class CallbackPhase : int
		{
			TargetAndBubbleUp = 1,
			TrickleDownAndTarget = 2
		};
	}
}
