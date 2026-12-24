#pragma once
#include <BNMIncludes.hpp>

#undef X
#undef Y
#undef Z
#undef All
namespace GlobalNamespace {
	enum class ManipulationAxes : int
	{
		X = 1,
		Y = 2,
		Z = 4,
		All = 7
	};
}
