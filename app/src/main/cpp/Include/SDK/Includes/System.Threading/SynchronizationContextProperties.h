#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef RequireWaitNotification
namespace System {
	namespace Threading {
		enum class SynchronizationContextProperties : int
		{
			None = 0,
			RequireWaitNotification = 1
		};
	}
}
