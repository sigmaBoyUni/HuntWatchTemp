#pragma once
#include <BNMIncludes.hpp>

#undef Ease
#undef EaseIn
#undef EaseOut
#undef EaseInOut
#undef Linear
#undef EaseInSine
#undef EaseOutSine
#undef EaseInOutSine
#undef EaseInCubic
#undef EaseOutCubic
#undef EaseInOutCubic
#undef EaseInCirc
#undef EaseOutCirc
#undef EaseInOutCirc
#undef EaseInElastic
#undef EaseOutElastic
#undef EaseInOutElastic
#undef EaseInBack
#undef EaseOutBack
#undef EaseInOutBack
#undef EaseInBounce
#undef EaseOutBounce
#undef EaseInOutBounce
namespace UnityEngine {
	namespace UIElements {
		enum class EasingMode : int
		{
			Ease = 0,
			EaseIn = 1,
			EaseOut = 2,
			EaseInOut = 3,
			Linear = 4,
			EaseInSine = 5,
			EaseOutSine = 6,
			EaseInOutSine = 7,
			EaseInCubic = 8,
			EaseOutCubic = 9,
			EaseInOutCubic = 10,
			EaseInCirc = 11,
			EaseOutCirc = 12,
			EaseInOutCirc = 13,
			EaseInElastic = 14,
			EaseOutElastic = 15,
			EaseInOutElastic = 16,
			EaseInBack = 17,
			EaseOutBack = 18,
			EaseInOutBack = 19,
			EaseInBounce = 20,
			EaseOutBounce = 21,
			EaseInOutBounce = 22
		};
	}
}
