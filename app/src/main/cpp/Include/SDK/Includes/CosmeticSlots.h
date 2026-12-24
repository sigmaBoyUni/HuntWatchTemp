#pragma once
#include <BNMIncludes.hpp>

#undef Hat
#undef Badge
#undef Face
#undef ArmLeft
#undef ArmRight
#undef BackLeft
#undef BackRight
#undef HandLeft
#undef HandRight
#undef Chest
#undef Count
namespace GlobalNamespace {
	enum class CosmeticSlots : int
	{
		Hat = 0,
		Badge = 1,
		Face = 2,
		ArmLeft = 3,
		ArmRight = 4,
		BackLeft = 5,
		BackRight = 6,
		HandLeft = 7,
		HandRight = 8,
		Chest = 9,
		Count = 10
	};
}
