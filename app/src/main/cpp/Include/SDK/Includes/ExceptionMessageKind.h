#pragma once
#include <BNMIncludes.hpp>

#undef ThreadAbort
#undef ThreadInterrupted
#undef OutOfMemory
namespace GlobalNamespace {
	enum class ExceptionMessageKind : int
	{
		ThreadAbort = 1,
		ThreadInterrupted = 2,
		OutOfMemory = 3
	};
}
