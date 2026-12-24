#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef RemoteCertificateNotAvailable
#undef RemoteCertificateNameMismatch
#undef RemoteCertificateChainErrors
namespace System {
	namespace Net {
		namespace Security {
			enum class SslPolicyErrors : int
			{
				None = 0,
				RemoteCertificateNotAvailable = 1,
				RemoteCertificateNameMismatch = 2,
				RemoteCertificateChainErrors = 4
			};
		}
	}
}
