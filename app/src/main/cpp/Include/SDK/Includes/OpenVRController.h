#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef OculusTouch
#undef ViveController
#undef WindowsMRController
namespace GlobalNamespace {
	enum class OpenVRController : BNM::Types::ulong
	{
		Unknown = 0,
		OculusTouch = 1,
		ViveController = 2,
		WindowsMRController = 3
	};
}
