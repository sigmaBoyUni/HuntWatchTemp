#pragma once
#include <BNMIncludes.hpp>

#undef ControllerEventOutput_OSEvents
#undef ControllerEventOutput_VREvents
namespace OVR {
	namespace OpenVR {
		enum class EVRControllerEventOutputType : int
		{
			ControllerEventOutput_OSEvents = 0,
			ControllerEventOutput_VREvents = 1
		};
	}
}
