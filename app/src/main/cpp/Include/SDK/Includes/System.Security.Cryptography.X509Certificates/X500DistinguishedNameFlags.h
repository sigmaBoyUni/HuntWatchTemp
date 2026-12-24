#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Reversed
#undef UseSemicolons
#undef DoNotUsePlusSign
#undef DoNotUseQuotes
#undef UseCommas
#undef UseNewLines
#undef UseUTF8Encoding
#undef UseT61Encoding
#undef ForceUTF8Encoding
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class X500DistinguishedNameFlags : int
				{
					None = 0,
					Reversed = 1,
					UseSemicolons = 16,
					DoNotUsePlusSign = 32,
					DoNotUseQuotes = 64,
					UseCommas = 128,
					UseNewLines = 256,
					UseUTF8Encoding = 4096,
					UseT61Encoding = 8192,
					ForceUTF8Encoding = 16384
				};
			}
		}
	}
}
