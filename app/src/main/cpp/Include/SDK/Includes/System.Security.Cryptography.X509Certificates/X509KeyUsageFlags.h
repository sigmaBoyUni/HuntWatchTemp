#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef EncipherOnly
#undef CrlSign
#undef KeyCertSign
#undef KeyAgreement
#undef DataEncipherment
#undef KeyEncipherment
#undef NonRepudiation
#undef DigitalSignature
#undef DecipherOnly
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class X509KeyUsageFlags : int
				{
					None = 0,
					EncipherOnly = 1,
					CrlSign = 2,
					KeyCertSign = 4,
					KeyAgreement = 8,
					DataEncipherment = 16,
					KeyEncipherment = 32,
					NonRepudiation = 64,
					DigitalSignature = 128,
					DecipherOnly = 32768
				};
			}
		}
	}
}
