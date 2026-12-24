#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Charging
#undef Discharging
#undef NotCharging
#undef Full
namespace UnityEngine {
	enum class BatteryStatus : int
	{
		Unknown = 0,
		Charging = 1,
		Discharging = 2,
		NotCharging = 3,
		Full = 4
	};
}
