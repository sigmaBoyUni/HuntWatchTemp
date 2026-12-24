#pragma once
#include <BNMIncludes.hpp>

#undef digitalSignature
#undef nonRepudiation
#undef keyEncipherment
#undef dataEncipherment
#undef keyAgreement
#undef keyCertSign
#undef cRLSign
#undef encipherOnly
#undef decipherOnly
#undef none
namespace Mono {
	namespace Security {
		namespace X509 {
			namespace Extensions {
				enum class KeyUsages : int
				{
					digitalSignature = 128,
					nonRepudiation = 64,
					keyEncipherment = 32,
					dataEncipherment = 16,
					keyAgreement = 8,
					keyCertSign = 4,
					cRLSign = 2,
					encipherOnly = 1,
					decipherOnly = 2048,
					none = 0
				};
			}
		}
	}
}
