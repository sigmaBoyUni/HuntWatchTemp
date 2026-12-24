#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef RemoteCertificateNotAvailable
#undef RemoteCertificateNameMismatch
#undef RemoteCertificateChainErrors
namespace Mono {
	namespace Security {
		namespace Interface {
			enum class MonoSslPolicyErrors : int
			{
				None = 0,
				RemoteCertificateNotAvailable = 1,
				RemoteCertificateNameMismatch = 2,
				RemoteCertificateChainErrors = 4
			};
		}
	}
}
