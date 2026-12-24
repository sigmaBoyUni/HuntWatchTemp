#pragma once
#include <BNMIncludes.hpp>

#undef NoFlag
#undef IgnoreNotTimeValid
#undef IgnoreCtlNotTimeValid
#undef IgnoreNotTimeNested
#undef IgnoreInvalidBasicConstraints
#undef AllowUnknownCertificateAuthority
#undef IgnoreWrongUsage
#undef IgnoreInvalidName
#undef IgnoreInvalidPolicy
#undef IgnoreEndRevocationUnknown
#undef IgnoreCtlSignerRevocationUnknown
#undef IgnoreCertificateAuthorityRevocationUnknown
#undef IgnoreRootRevocationUnknown
#undef AllFlags
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class X509VerificationFlags : int
				{
					NoFlag = 0,
					IgnoreNotTimeValid = 1,
					IgnoreCtlNotTimeValid = 2,
					IgnoreNotTimeNested = 4,
					IgnoreInvalidBasicConstraints = 8,
					AllowUnknownCertificateAuthority = 16,
					IgnoreWrongUsage = 32,
					IgnoreInvalidName = 64,
					IgnoreInvalidPolicy = 128,
					IgnoreEndRevocationUnknown = 256,
					IgnoreCtlSignerRevocationUnknown = 512,
					IgnoreCertificateAuthorityRevocationUnknown = 1024,
					IgnoreRootRevocationUnknown = 2048,
					AllFlags = 4095
				};
			}
		}
	}
}
