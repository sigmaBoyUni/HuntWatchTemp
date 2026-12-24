#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef XboxOne
#undef Scarlett
namespace PlayFab {
	namespace AuthenticationModels {
		enum class IdentifiedDeviceType : int
		{
			Unknown = 0,
			XboxOne = 1,
			Scarlett = 2
		};
	}
}
