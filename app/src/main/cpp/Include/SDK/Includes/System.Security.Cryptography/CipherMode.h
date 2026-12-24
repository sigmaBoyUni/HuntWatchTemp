#pragma once
#include <BNMIncludes.hpp>

#undef CBC
#undef ECB
#undef OFB
#undef CFB
#undef CTS
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class CipherMode : int
			{
				CBC = 1,
				ECB = 2,
				OFB = 3,
				CFB = 4,
				CTS = 5
			};
		}
	}
}
