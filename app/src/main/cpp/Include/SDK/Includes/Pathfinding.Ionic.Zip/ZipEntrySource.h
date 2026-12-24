#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef FileSystem
#undef Stream
#undef ZipFile
#undef WriteDelegate
#undef JitStream
#undef ZipOutputStream
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class ZipEntrySource : int
			{
				None = 0,
				FileSystem = 1,
				Stream = 2,
				ZipFile = 3,
				WriteDelegate = 4,
				JitStream = 5,
				ZipOutputStream = 6
			};
		}
	}
}
