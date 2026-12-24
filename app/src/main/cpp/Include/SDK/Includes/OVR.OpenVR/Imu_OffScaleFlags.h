#pragma once
#include <BNMIncludes.hpp>

#undef OffScale_AccelX
#undef OffScale_AccelY
#undef OffScale_AccelZ
#undef OffScale_GyroX
#undef OffScale_GyroY
#undef OffScale_GyroZ
namespace OVR {
	namespace OpenVR {
		enum class Imu_OffScaleFlags : int
		{
			OffScale_AccelX = 1,
			OffScale_AccelY = 2,
			OffScale_AccelZ = 4,
			OffScale_GyroX = 8,
			OffScale_GyroY = 16,
			OffScale_GyroZ = 32
		};
	}
}
