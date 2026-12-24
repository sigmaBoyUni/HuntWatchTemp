#pragma once
#include <BNMIncludes.hpp>

#undef All
#undef HashAlgorithm
#undef EncryptionAlgorithm
#undef PublicKeyAlgorithm
#undef SignatureAlgorithm
#undef Attribute
#undef ExtensionOrAttribute
#undef EnhancedKeyUsage
#undef Policy
#undef Template
#undef KeyDerivationFunction
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class OidGroup : int
			{
				All = 0,
				HashAlgorithm = 1,
				EncryptionAlgorithm = 2,
				PublicKeyAlgorithm = 3,
				SignatureAlgorithm = 4,
				Attribute = 5,
				ExtensionOrAttribute = 6,
				EnhancedKeyUsage = 7,
				Policy = 8,
				Template = 9,
				KeyDerivationFunction = 10
			};
		}
	}
}
