#pragma once
#include <BNMIncludes.hpp>

#undef String
#undef Int
#undef Double
#undef Unknown
namespace Oculus {
	namespace Platform {
		enum class KeyValuePairType : int
		{
			String = 0,
			Int = 1,
			Double = 2,
			Unknown = 3
		};
	}
}
