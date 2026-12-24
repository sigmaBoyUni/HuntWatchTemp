#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef RequestFailed
#undef IncompatibleVersion
#undef DoNotHaveFocus
#undef InvalidTexture
#undef IsNotSceneApplication
#undef TextureIsOnWrongDevice
#undef TextureUsesUnsupportedFormat
#undef SharedTexturesNotSupported
#undef IndexOutOfRange
#undef AlreadySubmitted
#undef InvalidBounds
namespace OVR {
	namespace OpenVR {
		enum class EVRCompositorError : int
		{
			None = 0,
			RequestFailed = 1,
			IncompatibleVersion = 100,
			DoNotHaveFocus = 101,
			InvalidTexture = 102,
			IsNotSceneApplication = 103,
			TextureIsOnWrongDevice = 104,
			TextureUsesUnsupportedFormat = 105,
			SharedTexturesNotSupported = 106,
			IndexOutOfRange = 107,
			AlreadySubmitted = 108,
			InvalidBounds = 109
		};
	}
}
