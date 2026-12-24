#pragma once
#include <BNMIncludes.hpp>

#undef AutoReset
#undef ManualReset
namespace System {
	namespace Threading {
		enum class EventResetMode : int
		{
			AutoReset = 0,
			ManualReset = 1
		};
	}
}
