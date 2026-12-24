#pragma once
#include <BNMIncludes.hpp>

#undef NotDecoded
#undef Ok
#undef BadAsn
#undef BadTag
#undef BadLength
#undef InformationNotAvailable
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class AsnDecodeStatus : int
			{
				NotDecoded = -1,
				Ok = 0,
				BadAsn = 1,
				BadTag = 2,
				BadLength = 3,
				InformationNotAvailable = 4
			};
		}
	}
}
