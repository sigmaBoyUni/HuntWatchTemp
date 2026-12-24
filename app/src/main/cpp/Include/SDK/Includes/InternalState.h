#pragma once
#include <BNMIncludes.hpp>

#undef Created
#undef Connecting
#undef Connected
#undef Disposed
namespace GlobalNamespace {
	enum class InternalState : int
	{
		Created = 0,
		Connecting = 1,
		Connected = 2,
		Disposed = 3
	};
}
