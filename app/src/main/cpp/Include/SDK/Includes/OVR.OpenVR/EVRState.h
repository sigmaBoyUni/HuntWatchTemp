#pragma once
#include <BNMIncludes.hpp>

#undef Undefined
#undef Off
#undef Searching
#undef Searching_Alert
#undef Ready
#undef Ready_Alert
#undef NotReady
#undef Standby
#undef Ready_Alert_Low
namespace OVR {
	namespace OpenVR {
		enum class EVRState : int
		{
			Undefined = -1,
			Off = 0,
			Searching = 1,
			Searching_Alert = 2,
			Ready = 3,
			Ready_Alert = 4,
			NotReady = 5,
			Standby = 6,
			Ready_Alert_Low = 7
		};
	}
}
