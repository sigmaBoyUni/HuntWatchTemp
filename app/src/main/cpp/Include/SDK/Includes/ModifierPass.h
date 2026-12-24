#pragma once
#include <BNMIncludes.hpp>

#undef PreProcess
#undef PostProcess
namespace GlobalNamespace {
	enum class ModifierPass : int
	{
		PreProcess = 0,
		PostProcess = 2
	};
}
