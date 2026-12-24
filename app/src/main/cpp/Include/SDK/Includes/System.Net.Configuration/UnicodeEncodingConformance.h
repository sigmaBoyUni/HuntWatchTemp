#pragma once
#include <BNMIncludes.hpp>

#undef Auto
#undef Strict
#undef Compat
namespace System {
	namespace Net {
		namespace Configuration {
			enum class UnicodeEncodingConformance : int
			{
				Auto = 0,
				Strict = 1,
				Compat = 2
			};
		}
	}
}
