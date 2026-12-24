#pragma once
#include <BNMIncludes.hpp>

#undef Free
#undef Constrained
#undef Locked
namespace Oculus {
	namespace Interaction {
		namespace Input {
			enum class JointFreedom : int
			{
				Free = 0,
				Constrained = 1,
				Locked = 2
			};
		}
	}
}
