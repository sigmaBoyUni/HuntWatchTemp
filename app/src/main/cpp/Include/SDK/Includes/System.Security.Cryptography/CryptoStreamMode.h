#pragma once
#include <BNMIncludes.hpp>

#undef Read
#undef Write
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class CryptoStreamMode : int
			{
				Read = 0,
				Write = 1
			};
		}
	}
}
