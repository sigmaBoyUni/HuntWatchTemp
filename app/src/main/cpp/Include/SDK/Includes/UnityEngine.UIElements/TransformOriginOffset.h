#pragma once
#include <BNMIncludes.hpp>

#undef Left
#undef Right
#undef Top
#undef Bottom
#undef Center
namespace UnityEngine {
	namespace UIElements {
		enum class TransformOriginOffset : int
		{
			Left = 1,
			Right = 2,
			Top = 3,
			Bottom = 4,
			Center = 5
		};
	}
}
