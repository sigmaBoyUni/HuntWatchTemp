#pragma once
#include <BNMIncludes.hpp>

#undef Ignored
#undef Optional
#undef Required
namespace Oculus {
	namespace Interaction {
		namespace GrabAPI {
			enum class FingerRequirement : int
			{
				Ignored = 0,
				Optional = 1,
				Required = 2
			};
		}
	}
}
