#pragma once
#include <BNMIncludes.hpp>

#undef No3D
#undef SideBySide3D
#undef OverUnder3D
namespace UnityEngine {
	namespace Video {
		enum class Video3DLayout : int
		{
			No3D = 0,
			SideBySide3D = 1,
			OverUnder3D = 2
		};
	}
}
