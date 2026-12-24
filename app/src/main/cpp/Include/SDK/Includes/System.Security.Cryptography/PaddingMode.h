#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PKCS7
#undef Zeros
#undef ANSIX923
#undef ISO10126
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class PaddingMode : int
			{
				None = 1,
				PKCS7 = 2,
				Zeros = 3,
				ANSIX923 = 4,
				ISO10126 = 5
			};
		}
	}
}
