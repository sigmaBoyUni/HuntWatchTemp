#pragma once
#include <BNMIncludes.hpp>

#undef NoHand
#undef ControllerInHand
#undef ControllerNotInHand
namespace GlobalNamespace {
	enum class ControllerInHandState : int
	{
		NoHand = 0,
		ControllerInHand = 1,
		ControllerNotInHand = 2
	};
}
