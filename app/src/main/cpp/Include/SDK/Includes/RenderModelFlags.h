#pragma once
#include <BNMIncludes.hpp>

#undef SupportsGltf20Subset1
#undef SupportsGltf20Subset2
namespace GlobalNamespace {
	enum class RenderModelFlags : int
	{
		SupportsGltf20Subset1 = 1,
		SupportsGltf20Subset2 = 2
	};
}
