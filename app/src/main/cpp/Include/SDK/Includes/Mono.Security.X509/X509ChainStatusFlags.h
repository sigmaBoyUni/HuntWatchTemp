#pragma once
#include <BNMIncludes.hpp>

#undef InvalidBasicConstraints
#undef NoError
#undef NotSignatureValid
#undef NotTimeNested
#undef NotTimeValid
#undef PartialChain
#undef UntrustedRoot
namespace Mono {
	namespace Security {
		namespace X509 {
			enum class X509ChainStatusFlags : int
			{
				InvalidBasicConstraints = 1024,
				NoError = 0,
				NotSignatureValid = 8,
				NotTimeNested = 2,
				NotTimeValid = 1,
				PartialChain = 65536,
				UntrustedRoot = 32
			};
		}
	}
}
