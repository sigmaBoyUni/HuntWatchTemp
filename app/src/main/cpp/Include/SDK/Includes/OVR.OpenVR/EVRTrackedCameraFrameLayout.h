#pragma once
#include <BNMIncludes.hpp>

#undef Mono
#undef Stereo
#undef VerticalLayout
#undef HorizontalLayout
namespace OVR {
	namespace OpenVR {
		enum class EVRTrackedCameraFrameLayout : int
		{
			Mono = 1,
			Stereo = 2,
			VerticalLayout = 16,
			HorizontalLayout = 32
		};
	}
}
