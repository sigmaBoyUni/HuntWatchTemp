#pragma once
#include <BNMIncludes.hpp>

#undef Always
#undef ControllerInHandOrNoHand
#undef ControllerInHand
#undef ControllerNotInHand
#undef NoHand
namespace GlobalNamespace {
	enum class InputDeviceShowState : int
	{
		Always = 0,
		ControllerInHandOrNoHand = 1,
		ControllerInHand = 2,
		ControllerNotInHand = 3,
		NoHand = 4
	};
}
