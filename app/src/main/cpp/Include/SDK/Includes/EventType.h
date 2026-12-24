#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef DisplayRefreshRateChanged
#undef SpatialAnchorCreateComplete
#undef SpaceSetComponentStatusComplete
#undef SpaceQueryResults
#undef SpaceQueryComplete
#undef SpaceSaveComplete
#undef SpaceEraseComplete
#undef SpaceShareResult
#undef SpaceListSaveResult
#undef SceneCaptureComplete
#undef VirtualKeyboardCommitText
#undef VirtualKeyboardBackspace
#undef VirtualKeyboardEnter
#undef VirtualKeyboardShown
#undef VirtualKeyboardHidden
namespace GlobalNamespace {
	enum class EventType : int
	{
		Unknown = 0,
		DisplayRefreshRateChanged = 1,
		SpatialAnchorCreateComplete = 49,
		SpaceSetComponentStatusComplete = 50,
		SpaceQueryResults = 51,
		SpaceQueryComplete = 52,
		SpaceSaveComplete = 53,
		SpaceEraseComplete = 54,
		SpaceShareResult = 56,
		SpaceListSaveResult = 57,
		SceneCaptureComplete = 100,
		VirtualKeyboardCommitText = 201,
		VirtualKeyboardBackspace = 202,
		VirtualKeyboardEnter = 203,
		VirtualKeyboardShown = 204,
		VirtualKeyboardHidden = 205
	};
}
