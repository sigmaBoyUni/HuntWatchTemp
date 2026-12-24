#pragma once
#include <BNMIncludes.hpp>

#undef Color
#undef Gradient
#undef TwoColors
#undef TwoGradients
#undef RandomColor
namespace UnityEngine {
	enum class ParticleSystemGradientMode : int
	{
		Color = 0,
		Gradient = 1,
		TwoColors = 2,
		TwoGradients = 3,
		RandomColor = 4
	};
}
