#pragma once
#include <BNMIncludes.hpp>

#undef Ready
#undef Aim
#undef CancelAim
#undef PreTeleport
#undef CancelTeleport
#undef Teleporting
#undef PostTeleport
namespace GlobalNamespace {
	enum class States : int
	{
		Ready = 0,
		Aim = 1,
		CancelAim = 2,
		PreTeleport = 3,
		CancelTeleport = 4,
		Teleporting = 5,
		PostTeleport = 6
	};
}
