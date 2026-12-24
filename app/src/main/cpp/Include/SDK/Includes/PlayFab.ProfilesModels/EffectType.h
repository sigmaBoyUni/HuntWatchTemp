#pragma once
#include <BNMIncludes.hpp>

#undef Allow
#undef Deny
namespace PlayFab {
	namespace ProfilesModels {
		enum class EffectType : int
		{
			Allow = 0,
			Deny = 1
		};
	}
}
