#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PkzipWeak
#undef Unsupported
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class EncryptionAlgorithm : int
			{
				None = 0,
				PkzipWeak = 1,
				Unsupported = 4
			};
		}
	}
}
