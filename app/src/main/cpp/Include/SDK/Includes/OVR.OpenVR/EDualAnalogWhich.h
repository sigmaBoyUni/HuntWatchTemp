#pragma once
#include <BNMIncludes.hpp>

#undef k_EDualAnalog_Left
#undef k_EDualAnalog_Right
namespace OVR {
	namespace OpenVR {
		enum class EDualAnalogWhich : int
		{
			k_EDualAnalog_Left = 0,
			k_EDualAnalog_Right = 1
		};
	}
}
