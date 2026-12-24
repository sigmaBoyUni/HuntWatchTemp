#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Normal
#undef Quality
namespace GlobalNamespace {
	enum class LayerSuperSamplingType : int
	{
		None = 0,
		Normal = 4096,
		Quality = 256
	};
}
