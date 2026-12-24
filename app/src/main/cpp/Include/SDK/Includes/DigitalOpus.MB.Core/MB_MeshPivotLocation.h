#pragma once
#include <BNMIncludes.hpp>

#undef worldOrigin
#undef boundsCenter
#undef customLocation
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB_MeshPivotLocation : int
			{
				worldOrigin = 0,
				boundsCenter = 1,
				customLocation = 2
			};
		}
	}
}
