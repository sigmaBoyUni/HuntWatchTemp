#pragma once
#include <BNMIncludes.hpp>

#undef InverseSquared
#undef InverseSquaredNoRangeAttenuation
#undef Linear
#undef Legacy
#undef Undefined
namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			enum class FalloffType : BNM::Types::byte
			{
				InverseSquared = 0,
				InverseSquaredNoRangeAttenuation = 1,
				Linear = 2,
				Legacy = 3,
				Undefined = 4
			};
		}
	}
}
