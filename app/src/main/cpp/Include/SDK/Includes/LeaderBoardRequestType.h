#pragma once
#include <BNMIncludes.hpp>

#undef GlobalData
#undef GlobalDataAroundUser
#undef LocalData
#undef LocalDataAroundUser
namespace GlobalNamespace {
	enum class LeaderBoardRequestType : int
	{
		GlobalData = 0,
		GlobalDataAroundUser = 1,
		LocalData = 2,
		LocalDataAroundUser = 3
	};
}
