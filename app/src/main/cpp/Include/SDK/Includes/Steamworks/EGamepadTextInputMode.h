#pragma once
#include <BNMIncludes.hpp>

#undef k_EGamepadTextInputModeNormal
#undef k_EGamepadTextInputModePassword
namespace Steamworks {
	enum class EGamepadTextInputMode : int
	{
		k_EGamepadTextInputModeNormal = 0,
		k_EGamepadTextInputModePassword = 1
	};
}
