#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Simple
#undef Bitfield
#undef Count
namespace Oculus {
	namespace Platform {
		enum class AchievementType : int
		{
			Unknown = 0,
			Simple = 1,
			Bitfield = 2,
			Count = 3
		};
	}
}
