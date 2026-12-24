#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Filtered
#undef HuffmanOnly
namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			enum class CompressionStrategy : int
			{
				Default = 0,
				Filtered = 1,
				HuffmanOnly = 2
			};
		}
	}
}
