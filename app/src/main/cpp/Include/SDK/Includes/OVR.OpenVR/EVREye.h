#pragma once
#include <BNMIncludes.hpp>

#undef Eye_Left
#undef Eye_Right
namespace OVR {
	namespace OpenVR {
		enum class EVREye : int
		{
			Eye_Left = 0,
			Eye_Right = 1
		};
	}
}
