#pragma once
#include <BNMIncludes.hpp>

#undef NoLightmap
#undef StaticLightmap
#undef DynamicLightmap
namespace UnityEngineInternal {
	enum class LightmapType : int
	{
		NoLightmap = -1,
		StaticLightmap = 0,
		DynamicLightmap = 1
	};
}
