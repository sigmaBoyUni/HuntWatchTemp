#pragma once
#include <BNMIncludes.hpp>

#undef Pkcs1
#undef Pss
namespace System {
	namespace Security {
		namespace Cryptography {
			enum class RSASignaturePaddingMode : int
			{
				Pkcs1 = 0,
				Pss = 1
			};
		}
	}
}
