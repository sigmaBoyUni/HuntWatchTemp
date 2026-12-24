#pragma once
#include <BNMIncludes.hpp>

#undef EndCertificateOnly
#undef EntireChain
#undef ExcludeRoot
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class X509RevocationFlag : int
				{
					EndCertificateOnly = 0,
					EntireChain = 1,
					ExcludeRoot = 2
				};
			}
		}
	}
}
