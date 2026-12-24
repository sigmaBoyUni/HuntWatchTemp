#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef MipChain
#undef Crunch
namespace UnityEngine {
	namespace Experimental {
		namespace Rendering {
			enum class TextureCreationFlags : int
			{
				None = 0,
				MipChain = 1,
				Crunch = 64
			};
		}
	}
}
