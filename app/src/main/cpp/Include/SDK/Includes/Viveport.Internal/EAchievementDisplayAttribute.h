#pragma once
#include <BNMIncludes.hpp>

#undef k_EAchievementDisplayAttributeName
#undef k_EAchievementDisplayAttributeDesc
#undef k_EAchievementDisplayAttributeHidden
namespace Viveport {
	namespace Internal {
		enum class EAchievementDisplayAttribute : int
		{
			k_EAchievementDisplayAttributeName = 0,
			k_EAchievementDisplayAttributeDesc = 1,
			k_EAchievementDisplayAttributeHidden = 2
		};
	}
}
