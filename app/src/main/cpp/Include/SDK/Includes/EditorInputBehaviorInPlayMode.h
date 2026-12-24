#pragma once
#include <BNMIncludes.hpp>

#undef PointersAndKeyboardsRespectGameViewFocus
#undef AllDevicesRespectGameViewFocus
#undef AllDeviceInputAlwaysGoesToGameView
namespace GlobalNamespace {
	enum class EditorInputBehaviorInPlayMode : int
	{
		PointersAndKeyboardsRespectGameViewFocus = 0,
		AllDevicesRespectGameViewFocus = 1,
		AllDeviceInputAlwaysGoesToGameView = 2
	};
}
