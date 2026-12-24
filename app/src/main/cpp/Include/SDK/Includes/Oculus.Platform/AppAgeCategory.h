#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Ch
#undef Nch
namespace Oculus {
	namespace Platform {
		enum class AppAgeCategory : int
		{
			Unknown = 0,
			Ch = 1,
			Nch = 2
		};
	}
}
