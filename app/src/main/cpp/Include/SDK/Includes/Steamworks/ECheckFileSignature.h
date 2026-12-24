#pragma once
#include <BNMIncludes.hpp>

#undef k_ECheckFileSignatureInvalidSignature
#undef k_ECheckFileSignatureValidSignature
#undef k_ECheckFileSignatureFileNotFound
#undef k_ECheckFileSignatureNoSignaturesFoundForThisApp
#undef k_ECheckFileSignatureNoSignaturesFoundForThisFile
namespace Steamworks {
	enum class ECheckFileSignature : int
	{
		k_ECheckFileSignatureInvalidSignature = 0,
		k_ECheckFileSignatureValidSignature = 1,
		k_ECheckFileSignatureFileNotFound = 2,
		k_ECheckFileSignatureNoSignaturesFoundForThisApp = 3,
		k_ECheckFileSignatureNoSignaturesFoundForThisFile = 4
	};
}
