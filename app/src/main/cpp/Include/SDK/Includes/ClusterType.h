#pragma once
#include <BNMIncludes.hpp>

#undef none
#undef grid
#undef pie
#undef agglomerative
namespace GlobalNamespace {
	enum class ClusterType : int
	{
		none = 0,
		grid = 1,
		pie = 2,
		agglomerative = 3
	};
}
