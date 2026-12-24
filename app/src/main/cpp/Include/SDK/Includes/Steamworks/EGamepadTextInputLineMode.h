#pragma once
#include <BNMIncludes.hpp>

#undef k_EGamepadTextInputLineModeSingleLine
#undef k_EGamepadTextInputLineModeMultipleLines
namespace Steamworks {
	enum class EGamepadTextInputLineMode : int
	{
		k_EGamepadTextInputLineModeSingleLine = 0,
		k_EGamepadTextInputLineModeMultipleLines = 1
	};
}
