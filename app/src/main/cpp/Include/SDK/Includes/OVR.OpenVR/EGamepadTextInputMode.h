#pragma once
#include <BNMIncludes.hpp>

#undef k_EGamepadTextInputModeNormal
#undef k_EGamepadTextInputModePassword
#undef k_EGamepadTextInputModeSubmit
namespace OVR {
	namespace OpenVR {
		enum class EGamepadTextInputMode : int
		{
			k_EGamepadTextInputModeNormal = 0,
			k_EGamepadTextInputModePassword = 1,
			k_EGamepadTextInputModeSubmit = 2
		};
	}
}
