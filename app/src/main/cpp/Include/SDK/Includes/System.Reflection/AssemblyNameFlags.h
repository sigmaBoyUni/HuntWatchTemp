#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PublicKey
#undef EnableJITcompileOptimizer
#undef EnableJITcompileTracking
#undef Retargetable
namespace System {
	namespace Reflection {
		enum class AssemblyNameFlags : int
		{
			None = 0,
			PublicKey = 1,
			EnableJITcompileOptimizer = 16384,
			EnableJITcompileTracking = 32768,
			Retargetable = 256
		};
	}
}
