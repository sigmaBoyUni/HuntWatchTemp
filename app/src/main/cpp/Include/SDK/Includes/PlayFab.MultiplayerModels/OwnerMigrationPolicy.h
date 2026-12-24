#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Automatic
#undef Manual
#undef Server
namespace PlayFab {
	namespace MultiplayerModels {
		enum class OwnerMigrationPolicy : int
		{
			None = 0,
			Automatic = 1,
			Manual = 2,
			Server = 3
		};
	}
}
