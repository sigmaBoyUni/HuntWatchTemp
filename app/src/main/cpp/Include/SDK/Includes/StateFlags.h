#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef CaptureIdentity
#undef CaptureContext
#undef ThreadSafeContextCopy
#undef PostBlockStarted
#undef PostBlockFinished
namespace GlobalNamespace {
	enum class StateFlags : BNM::Types::byte
	{
		None = 0,
		CaptureIdentity = 1,
		CaptureContext = 2,
		ThreadSafeContextCopy = 4,
		PostBlockStarted = 8,
		PostBlockFinished = 16
	};
}
