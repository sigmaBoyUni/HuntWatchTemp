#pragma once
#include <BNMIncludes.hpp>

#undef Constant
#undef Curve
#undef TwoCurves
#undef TwoConstants
namespace UnityEngine {
	enum class ParticleSystemCurveMode : int
	{
		Constant = 0,
		Curve = 1,
		TwoCurves = 2,
		TwoConstants = 3
	};
}
