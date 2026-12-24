#pragma once
#include <BNMIncludes.hpp>

#undef Rsa
#undef Dss
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class CspAlgorithmType : int
			{
				Rsa = 0,
				Dss = 1
			};
		}
	}
}
