#pragma once
#include <BNMIncludes.hpp>

#undef Color
#undef Vector
#undef Float
#undef Range
#undef Texture
#undef Int
namespace UnityEngine {
	namespace Rendering {
		enum class ShaderPropertyType : int
		{
			Color = 0,
			Vector = 1,
			Float = 2,
			Range = 3,
			Texture = 4,
			Int = 5
		};
	}
}
