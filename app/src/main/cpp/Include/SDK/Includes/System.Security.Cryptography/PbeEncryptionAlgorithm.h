#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Aes128Cbc
#undef Aes192Cbc
#undef Aes256Cbc
#undef TripleDes3KeyPkcs12
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class PbeEncryptionAlgorithm : int
			{
				Unknown = 0,
				Aes128Cbc = 1,
				Aes192Cbc = 2,
				Aes256Cbc = 3,
				TripleDes3KeyPkcs12 = 4
			};
		}
	}
}
