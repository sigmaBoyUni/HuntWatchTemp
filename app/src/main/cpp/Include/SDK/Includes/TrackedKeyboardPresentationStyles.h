#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Opaque
#undef MR
namespace GlobalNamespace {
	enum class TrackedKeyboardPresentationStyles : int
	{
		Unknown = 0,
		Opaque = 1,
		MR = 2
	};
}
