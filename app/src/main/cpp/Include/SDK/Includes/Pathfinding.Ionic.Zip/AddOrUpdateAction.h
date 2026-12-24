#pragma once
#include <BNMIncludes.hpp>

#undef AddOnly
#undef AddOrUpdate
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class AddOrUpdateAction : int
			{
				AddOnly = 0,
				AddOrUpdate = 1
			};
		}
	}
}
