#pragma once
#include <BNMIncludes.hpp>

#undef DoNotRequire
#undef OnlyForCompletelyInsideTile
#undef RequireForAll
namespace GlobalNamespace {
	enum class RelevantGraphSurfaceMode : int
	{
		DoNotRequire = 0,
		OnlyForCompletelyInsideTile = 1,
		RequireForAll = 2
	};
}
