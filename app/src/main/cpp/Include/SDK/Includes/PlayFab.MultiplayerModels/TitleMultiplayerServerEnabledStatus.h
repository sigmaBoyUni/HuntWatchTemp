#pragma once
#include <BNMIncludes.hpp>

#undef Initializing
#undef Enabled
#undef Disabled
namespace PlayFab {
	namespace MultiplayerModels {
		enum class TitleMultiplayerServerEnabledStatus : int
		{
			Initializing = 0,
			Enabled = 1,
			Disabled = 2
		};
	}
}
