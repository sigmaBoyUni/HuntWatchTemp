#pragma once
#include <BNMIncludes.hpp>

#undef Manual
#undef AutoFindActive
#undef AutoFindAll
namespace GlobalNamespace {
	enum class ObservableSearch : int
	{
		Manual = 0,
		AutoFindActive = 1,
		AutoFindAll = 2
	};
}
