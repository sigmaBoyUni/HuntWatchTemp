#pragma once
#include <BNMIncludes.hpp>

#undef Up
#undef Down
#undef Testing
#undef Unknown
#undef Dormant
#undef NotPresent
#undef LowerLayerDown
namespace System {
	namespace Net {
		namespace NetworkInformation {
			enum class OperationalStatus : int
			{
				Up = 1,
				Down = 2,
				Testing = 3,
				Unknown = 4,
				Dormant = 5,
				NotPresent = 6,
				LowerLayerDown = 7
			};
		}
	}
}
