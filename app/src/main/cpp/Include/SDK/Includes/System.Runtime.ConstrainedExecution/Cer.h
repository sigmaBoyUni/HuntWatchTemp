#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef MayFail
#undef Success
namespace System {
	namespace Runtime {
		namespace ConstrainedExecution {
			enum class Cer : int
			{
				None = 0,
				MayFail = 1,
				Success = 2
			};
		}
	}
}
