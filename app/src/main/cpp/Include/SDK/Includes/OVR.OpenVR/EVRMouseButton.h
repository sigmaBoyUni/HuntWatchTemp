#pragma once
#include <BNMIncludes.hpp>

#undef Left
#undef Right
#undef Middle
namespace OVR {
	namespace OpenVR {
		enum class EVRMouseButton : int
		{
			Left = 1,
			Right = 2,
			Middle = 4
		};
	}
}
