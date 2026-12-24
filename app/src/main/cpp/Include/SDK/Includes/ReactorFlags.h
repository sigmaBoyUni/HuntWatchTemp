#pragma once
#include <BNMIncludes.hpp>

#undef TwoDDistanceCheck
#undef TwoDPositionInfluence
#undef TwoDRotationInfluence
#undef EnablePositionEffect
#undef EnableRotationEffect
#undef EnableScaleEffect
#undef GlobalReactionUpVector
#undef EnablePropagation
#undef AnchorPropagationAtBorder
#undef FixedUpdate
#undef EarlyUpdate
#undef LateUpdate
namespace GlobalNamespace {
	enum class ReactorFlags : int
	{
		TwoDDistanceCheck = 0,
		TwoDPositionInfluence = 1,
		TwoDRotationInfluence = 2,
		EnablePositionEffect = 3,
		EnableRotationEffect = 4,
		EnableScaleEffect = 5,
		GlobalReactionUpVector = 6,
		EnablePropagation = 7,
		AnchorPropagationAtBorder = 8,
		FixedUpdate = 9,
		EarlyUpdate = 10,
		LateUpdate = 11
	};
}
