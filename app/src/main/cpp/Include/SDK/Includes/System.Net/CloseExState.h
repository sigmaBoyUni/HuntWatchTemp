#pragma once
#include <BNMIncludes.hpp>

#undef Normal
#undef Abort
#undef Silent
namespace System {
	namespace Net {
		enum class CloseExState : int
		{
			Normal = 0,
			Abort = 1,
			Silent = 2
		};
	}
}
