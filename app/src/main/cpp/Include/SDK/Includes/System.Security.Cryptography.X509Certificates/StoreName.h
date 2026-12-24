#pragma once
#include <BNMIncludes.hpp>

#undef AddressBook
#undef AuthRoot
#undef CertificateAuthority
#undef Disallowed
#undef My
#undef Root
#undef TrustedPeople
#undef TrustedPublisher
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class StoreName : int
				{
					AddressBook = 1,
					AuthRoot = 2,
					CertificateAuthority = 3,
					Disallowed = 4,
					My = 5,
					Root = 6,
					TrustedPeople = 7,
					TrustedPublisher = 8
				};
			}
		}
	}
}
