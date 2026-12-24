#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Ch
#undef Tn
#undef Ad
namespace Oculus {
	namespace Platform {
		enum class AccountAgeCategory : int
		{
			Unknown = 0,
			Ch = 1,
			Tn = 2,
			Ad = 3
		};
	}
}
