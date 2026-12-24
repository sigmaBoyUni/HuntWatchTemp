#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef IL
#undef Backend
#undef IR
#undef IROptimized
#undef Asm
#undef Function
#undef Analysis
#undef IRPassAnalysis
#undef ILPre
#undef All
namespace Unity {
	namespace Burst {
		enum class NativeDumpFlags : int
		{
			None = 0,
			IL = 1,
			Backend = 2,
			IR = 4,
			IROptimized = 8,
			Asm = 16,
			Function = 32,
			Analysis = 64,
			IRPassAnalysis = 128,
			ILPre = 256,
			All = 509
		};
	}
}
