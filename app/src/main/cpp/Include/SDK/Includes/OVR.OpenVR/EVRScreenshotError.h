#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef RequestFailed
#undef IncompatibleVersion
#undef NotFound
#undef BufferTooSmall
#undef ScreenshotAlreadyInProgress
namespace OVR {
	namespace OpenVR {
		enum class EVRScreenshotError : int
		{
			None = 0,
			RequestFailed = 1,
			IncompatibleVersion = 100,
			NotFound = 101,
			BufferTooSmall = 102,
			ScreenshotAlreadyInProgress = 108
		};
	}
}
