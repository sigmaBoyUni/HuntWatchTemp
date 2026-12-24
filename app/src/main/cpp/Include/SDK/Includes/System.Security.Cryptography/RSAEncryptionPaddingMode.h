#pragma once
#include <BNMIncludes.hpp>

#undef Pkcs1
#undef Oaep
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class RSAEncryptionPaddingMode : int
			{
				Pkcs1 = 0,
				Oaep = 1
			};
		}
	}
}
