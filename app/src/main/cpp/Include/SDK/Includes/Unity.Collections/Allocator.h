#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef None
#undef Temp
#undef TempJob
#undef Persistent
#undef AudioKernel
namespace Unity {
	namespace Collections {
		enum class Allocator : int
		{
			Invalid = 0,
			None = 1,
			Temp = 2,
			TempJob = 3,
			Persistent = 4,
			AudioKernel = 5
		};
	}
}
