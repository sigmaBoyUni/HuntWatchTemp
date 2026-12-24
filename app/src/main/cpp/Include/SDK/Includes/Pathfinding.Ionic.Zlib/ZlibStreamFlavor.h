#pragma once
#include <BNMIncludes.hpp>

#undef ZLIB
#undef DEFLATE
#undef GZIP
namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			enum class ZlibStreamFlavor : int
			{
				ZLIB = 1950,
				DEFLATE = 1951,
				GZIP = 1952
			};
		}
	}
}
