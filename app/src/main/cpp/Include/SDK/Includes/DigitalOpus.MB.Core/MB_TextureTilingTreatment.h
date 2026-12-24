#pragma once
#include <BNMIncludes.hpp>

#undef none
#undef considerUVs
#undef edgeToEdgeX
#undef edgeToEdgeY
#undef edgeToEdgeXY
#undef unknown
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB_TextureTilingTreatment : int
			{
				none = 0,
				considerUVs = 1,
				edgeToEdgeX = 2,
				edgeToEdgeY = 3,
				edgeToEdgeXY = 4,
				unknown = 5
			};
		}
	}
}
