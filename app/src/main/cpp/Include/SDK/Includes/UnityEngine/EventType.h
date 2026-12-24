#pragma once
#include <BNMIncludes.hpp>

#undef MouseDown
#undef MouseUp
#undef MouseMove
#undef MouseDrag
#undef KeyDown
#undef KeyUp
#undef ScrollWheel
#undef Repaint
#undef Layout
#undef DragUpdated
#undef DragPerform
#undef DragExited
#undef Ignore
#undef Used
#undef ValidateCommand
#undef ExecuteCommand
#undef ContextClick
#undef MouseEnterWindow
#undef MouseLeaveWindow
#undef TouchDown
#undef TouchUp
#undef TouchMove
#undef TouchEnter
#undef TouchLeave
#undef TouchStationary
#undef mouseDown
#undef mouseUp
#undef mouseMove
#undef mouseDrag
#undef keyDown
#undef keyUp
#undef scrollWheel
#undef repaint
#undef layout
#undef dragUpdated
#undef dragPerform
#undef ignore
#undef used
namespace UnityEngine {
	enum class EventType : int
	{
		MouseDown = 0,
		MouseUp = 1,
		MouseMove = 2,
		MouseDrag = 3,
		KeyDown = 4,
		KeyUp = 5,
		ScrollWheel = 6,
		Repaint = 7,
		Layout = 8,
		DragUpdated = 9,
		DragPerform = 10,
		DragExited = 15,
		Ignore = 11,
		Used = 12,
		ValidateCommand = 13,
		ExecuteCommand = 14,
		ContextClick = 16,
		MouseEnterWindow = 20,
		MouseLeaveWindow = 21,
		TouchDown = 30,
		TouchUp = 31,
		TouchMove = 32,
		TouchEnter = 33,
		TouchLeave = 34,
		TouchStationary = 35,
		mouseDown = 0,
		mouseUp = 1,
		mouseMove = 2,
		mouseDrag = 3,
		keyDown = 4,
		keyUp = 5,
		scrollWheel = 6,
		repaint = 7,
		layout = 8,
		dragUpdated = 9,
		dragPerform = 10,
		ignore = 11,
		used = 12
	};
}
