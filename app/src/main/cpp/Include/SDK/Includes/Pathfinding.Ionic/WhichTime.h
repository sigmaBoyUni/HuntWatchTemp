#pragma once
#include <BNMIncludes.hpp>

#undef atime
#undef mtime
#undef ctime
namespace Pathfinding {
	namespace Ionic {
		enum class WhichTime : int
		{
			atime = 0,
			mtime = 1,
			ctime = 2
		};
	}
}
