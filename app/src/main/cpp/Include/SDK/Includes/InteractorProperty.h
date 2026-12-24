#pragma once
#include <BNMIncludes.hpp>

#undef HasCandidate
#undef HasInteractable
#undef IsSelecting
#undef HasSelectedInteractable
#undef IsNormal
#undef IsHovering
namespace GlobalNamespace {
	enum class InteractorProperty : int
	{
		HasCandidate = 1,
		HasInteractable = 2,
		IsSelecting = 4,
		HasSelectedInteractable = 8,
		IsNormal = 16,
		IsHovering = 32
	};
}
