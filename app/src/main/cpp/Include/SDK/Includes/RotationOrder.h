#pragma once
#include <BNMIncludes.hpp>

#undef XYZ
#undef XZY
#undef YXZ
#undef YZX
#undef ZXY
#undef ZYX
#undef Default
namespace GlobalNamespace {
	enum class RotationOrder : BNM::Types::byte
	{
		XYZ = 0,
		XZY = 1,
		YXZ = 2,
		YZX = 3,
		ZXY = 4,
		ZYX = 5,
		Default = 4
	};
}
