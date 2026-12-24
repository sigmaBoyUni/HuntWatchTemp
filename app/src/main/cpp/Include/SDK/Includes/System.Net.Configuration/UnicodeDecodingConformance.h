#pragma once
#include <BNMIncludes.hpp>

#undef Auto
#undef Strict
#undef Compat
#undef Loose
namespace System {
	namespace Net {
		namespace Configuration {
			enum class UnicodeDecodingConformance : int
			{
				Auto = 0,
				Strict = 1,
				Compat = 2,
				Loose = 3
			};
		}
	}
}
