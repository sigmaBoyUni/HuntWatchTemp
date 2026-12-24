#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PropagationStopped
#undef ImmediatePropagationStopped
#undef DefaultPrevented
#undef Dispatching
#undef Pooled
#undef IMGUIEventIsValid
#undef StopDispatch
#undef PropagateToIMGUI
#undef Dispatched
#undef Processed
#undef ProcessedByFocusController
namespace GlobalNamespace {
	enum class LifeCycleStatus : int
	{
		None = 0,
		PropagationStopped = 1,
		ImmediatePropagationStopped = 2,
		DefaultPrevented = 4,
		Dispatching = 8,
		Pooled = 16,
		IMGUIEventIsValid = 32,
		StopDispatch = 64,
		PropagateToIMGUI = 128,
		Dispatched = 512,
		Processed = 1024,
		ProcessedByFocusController = 2048
	};
}
