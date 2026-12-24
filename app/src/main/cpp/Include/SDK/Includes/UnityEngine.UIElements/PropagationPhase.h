#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef TrickleDown
#undef AtTarget
#undef DefaultActionAtTarget
#undef BubbleUp
#undef DefaultAction
namespace UnityEngine {
	namespace UIElements {
		enum class PropagationPhase : int
		{
			None = 0,
			TrickleDown = 1,
			AtTarget = 2,
			DefaultActionAtTarget = 5,
			BubbleUp = 3,
			DefaultAction = 4
		};
	}
}
