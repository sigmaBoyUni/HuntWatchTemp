#pragma once
#include <BNMIncludes.hpp>

#undef HasTextureOpacityFactor
#undef HasEdgeColor
#undef HasTextureColorMap
namespace GlobalNamespace {
	enum class InsightPassthroughStyleFlags : int
	{
		HasTextureOpacityFactor = 1,
		HasEdgeColor = 2,
		HasTextureColorMap = 4
	};
}
