#pragma once
#include <BNMIncludes.hpp>

#undef Head
#undef Tracking
#undef World
namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			enum class UpVectorType : int
			{
				Head = 0,
				Tracking = 1,
				World = 2
			};
		}
	}
}
