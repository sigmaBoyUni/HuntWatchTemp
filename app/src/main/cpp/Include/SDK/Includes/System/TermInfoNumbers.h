#pragma once
#include <BNMIncludes.hpp>

#undef Columns
#undef InitTabs
#undef Lines
#undef LinesOfMemory
#undef MagicCookieGlitch
#undef PaddingBaudRate
#undef VirtualTerminal
#undef WidthStatusLine
#undef NumLabels
#undef LabelHeight
#undef LabelWidth
#undef MaxAttributes
#undef MaximumWindows
#undef MaxColors
#undef MaxPairs
#undef NoColorVideo
#undef BufferCapacity
#undef DotVertSpacing
#undef DotHorzSpacing
#undef MaxMicroAddress
#undef MaxMicroJump
#undef MicroColSize
#undef MicroLineSize
#undef NumberOfPins
#undef OutputResChar
#undef OutputResLine
#undef OutputResHorzInch
#undef OutputResVertInch
#undef PrintRate
#undef WideCharSize
#undef Buttons
#undef BitImageEntwining
#undef BitImageType
#undef Last
namespace System {
	enum class TermInfoNumbers : int
	{
		Columns = 0,
		InitTabs = 1,
		Lines = 2,
		LinesOfMemory = 3,
		MagicCookieGlitch = 4,
		PaddingBaudRate = 5,
		VirtualTerminal = 6,
		WidthStatusLine = 7,
		NumLabels = 8,
		LabelHeight = 9,
		LabelWidth = 10,
		MaxAttributes = 11,
		MaximumWindows = 12,
		MaxColors = 13,
		MaxPairs = 14,
		NoColorVideo = 15,
		BufferCapacity = 16,
		DotVertSpacing = 17,
		DotHorzSpacing = 18,
		MaxMicroAddress = 19,
		MaxMicroJump = 20,
		MicroColSize = 21,
		MicroLineSize = 22,
		NumberOfPins = 23,
		OutputResChar = 24,
		OutputResLine = 25,
		OutputResHorzInch = 26,
		OutputResVertInch = 27,
		PrintRate = 28,
		WideCharSize = 29,
		Buttons = 30,
		BitImageEntwining = 31,
		BitImageType = 32,
		Last = 33
	};
}
