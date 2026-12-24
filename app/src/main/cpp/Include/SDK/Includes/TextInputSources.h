#pragma once
#include <BNMIncludes.hpp>

#undef TextInputBox
#undef SetText
#undef SetTextArray
#undef TextString
namespace GlobalNamespace {
	enum class TextInputSources : int
	{
		TextInputBox = 0,
		SetText = 1,
		SetTextArray = 2,
		TextString = 3
	};
}
