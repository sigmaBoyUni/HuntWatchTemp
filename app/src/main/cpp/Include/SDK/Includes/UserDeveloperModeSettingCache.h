#pragma once
#include <BNMIncludes.hpp>

#undef NoUserSettingCached
#undef UserSettingFalse
#undef UserSettingTrue
namespace GlobalNamespace {
	enum class UserDeveloperModeSettingCache : int
	{
		NoUserSettingCached = 0,
		UserSettingFalse = 1,
		UserSettingTrue = 2
	};
}
