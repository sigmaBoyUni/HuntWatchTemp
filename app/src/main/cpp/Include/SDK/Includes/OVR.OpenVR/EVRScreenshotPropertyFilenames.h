#pragma once
#include <BNMIncludes.hpp>

#undef Preview
#undef VR
namespace OVR {
	namespace OpenVR {
		enum class EVRScreenshotPropertyFilenames : int
		{
			Preview = 0,
			VR = 1
		};
	}
}
