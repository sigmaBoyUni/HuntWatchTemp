#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef X
#undef Y
#undef Z
#undef All
namespace UnityEngine {
	enum class SnapAxis : BNM::Types::byte
	{
		None = 0,
		X = 1,
		Y = 2,
		Z = 4,
		All = 7
	};
}
