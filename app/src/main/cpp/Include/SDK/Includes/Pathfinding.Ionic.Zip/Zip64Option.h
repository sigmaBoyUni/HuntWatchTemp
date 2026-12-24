#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Never
#undef AsNecessary
#undef Always
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class Zip64Option : int
			{
				Default = 0,
				Never = 0,
				AsNecessary = 1,
				Always = 2
			};
		}
	}
}
