#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Normal
#undef Quality
namespace GlobalNamespace {
	enum class LayerSharpenType : int
	{
		None = 0,
		Normal = 8192,
		Quality = 65536
	};
}
