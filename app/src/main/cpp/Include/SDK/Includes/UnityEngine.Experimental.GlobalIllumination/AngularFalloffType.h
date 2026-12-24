#pragma once
#include <BNMIncludes.hpp>

#undef LUT
#undef AnalyticAndInnerAngle
namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			enum class AngularFalloffType : BNM::Types::byte
			{
				LUT = 0,
				AnalyticAndInnerAngle = 1
			};
		}
	}
}
