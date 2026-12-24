#pragma once
#include <BNMIncludes.hpp>

#undef Compress
#undef Decompress
namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			enum class CompressionMode : int
			{
				Compress = 0,
				Decompress = 1
			};
		}
	}
}
