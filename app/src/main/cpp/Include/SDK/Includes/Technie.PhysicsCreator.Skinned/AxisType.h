#pragma once
#include <BNMIncludes.hpp>

#undef XAxis
#undef YAxis
#undef ZAxis
#undef Custom
namespace Technie {
	namespace PhysicsCreator {
		namespace Skinned {
			enum class AxisType : int
			{
				XAxis = 0,
				YAxis = 1,
				ZAxis = 2,
				Custom = 3
			};
		}
	}
}
