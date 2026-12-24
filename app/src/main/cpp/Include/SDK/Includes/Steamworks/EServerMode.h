#pragma once
#include <BNMIncludes.hpp>

#undef eServerModeInvalid
#undef eServerModeNoAuthentication
#undef eServerModeAuthentication
#undef eServerModeAuthenticationAndSecure
namespace Steamworks {
	enum class EServerMode : int
	{
		eServerModeInvalid = 0,
		eServerModeNoAuthentication = 1,
		eServerModeAuthentication = 2,
		eServerModeAuthenticationAndSecure = 3
	};
}
