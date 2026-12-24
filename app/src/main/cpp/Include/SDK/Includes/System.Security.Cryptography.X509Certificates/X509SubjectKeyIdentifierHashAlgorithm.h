#pragma once
#include <BNMIncludes.hpp>

#undef Sha1
#undef ShortSha1
#undef CapiSha1
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class X509SubjectKeyIdentifierHashAlgorithm : int
				{
					Sha1 = 0,
					ShortSha1 = 1,
					CapiSha1 = 2
				};
			}
		}
	}
}
