#pragma once
#include <BNMIncludes.hpp>

#undef k_ERegisterActivationCodeResultOK
#undef k_ERegisterActivationCodeResultFail
#undef k_ERegisterActivationCodeResultAlreadyRegistered
#undef k_ERegisterActivationCodeResultTimeout
#undef k_ERegisterActivationCodeAlreadyOwned
namespace Steamworks {
	enum class ERegisterActivationCodeResult : int
	{
		k_ERegisterActivationCodeResultOK = 0,
		k_ERegisterActivationCodeResultFail = 1,
		k_ERegisterActivationCodeResultAlreadyRegistered = 2,
		k_ERegisterActivationCodeResultTimeout = 3,
		k_ERegisterActivationCodeAlreadyOwned = 4
	};
}
