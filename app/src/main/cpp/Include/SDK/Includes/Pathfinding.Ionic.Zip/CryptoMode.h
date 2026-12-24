#pragma once
#include <BNMIncludes.hpp>

#undef Encrypt
#undef Decrypt
namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			enum class CryptoMode : int
			{
				Encrypt = 0,
				Decrypt = 1
			};
		}
	}
}
