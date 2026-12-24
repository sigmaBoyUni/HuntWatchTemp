#pragma once
#include <BNMIncludes.hpp>

#undef Skybox
#undef Trilight
#undef Flat
#undef Custom
namespace UnityEngine {
	namespace Rendering {
		enum class AmbientMode : int
		{
			Skybox = 0,
			Trilight = 1,
			Flat = 3,
			Custom = 4
		};
	}
}
