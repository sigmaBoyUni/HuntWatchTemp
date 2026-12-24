#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef None
#undef Any
#undef Tex2D
#undef Tex3D
#undef Cube
#undef Tex2DArray
#undef CubeArray
namespace UnityEngine {
	namespace Rendering {
		enum class TextureDimension : int
		{
			Unknown = -1,
			None = 0,
			Any = 1,
			Tex2D = 2,
			Tex3D = 3,
			Cube = 4,
			Tex2DArray = 5,
			CubeArray = 6
		};
	}
}
