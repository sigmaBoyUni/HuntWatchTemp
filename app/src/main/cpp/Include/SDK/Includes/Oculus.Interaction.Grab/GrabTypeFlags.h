#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Pinch
#undef Palm
#undef All
namespace Oculus {
	namespace Interaction {
		namespace Grab {
			enum class GrabTypeFlags : int
			{
				None = 0,
				Pinch = 1,
				Palm = 2,
				All = 3
			};
		}
	}
}
