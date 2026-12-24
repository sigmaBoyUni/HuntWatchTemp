#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ActivatedTitleKey
#undef PendingSteam
#undef ActivatedSteam
#undef RevokedSteam
namespace PlayFab {
	namespace ClientModels {
		enum class TitleActivationStatus : int
		{
			None = 0,
			ActivatedTitleKey = 1,
			PendingSteam = 2,
			ActivatedSteam = 3,
			RevokedSteam = 4
		};
	}
}
