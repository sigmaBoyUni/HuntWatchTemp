#pragma once
#include <BNMIncludes.hpp>

#undef WithController
#undef WithoutController
namespace OVR {
	namespace OpenVR {
		enum class EVRSkeletalMotionRange : int
		{
			WithController = 0,
			WithoutController = 1
		};
	}
}
