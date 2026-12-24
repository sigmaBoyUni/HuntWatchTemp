#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Default
#undef DisableOptimizations
#undef IgnoreSymbolStoreSequencePoints
#undef EnableEditAndContinue
namespace GlobalNamespace {
	enum class DebuggingModes : int
	{
		None = 0,
		Default = 1,
		DisableOptimizations = 256,
		IgnoreSymbolStoreSequencePoints = 2,
		EnableEditAndContinue = 4
	};
}
