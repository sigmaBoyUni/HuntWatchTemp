#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef DestinationUnavailable
#undef DlcRequired
#undef General
#undef GroupFull
#undef InviterNotJoinable
#undef LevelNotHighEnough
#undef LevelNotUnlocked
#undef NetworkTimeout
#undef NoLongerAvailable
#undef UpdateRequired
#undef TutorialRequired
namespace Oculus {
	namespace Platform {
		enum class MultiplayerErrorErrorKey : int
		{
			Unknown = 0,
			DestinationUnavailable = 1,
			DlcRequired = 2,
			General = 3,
			GroupFull = 4,
			InviterNotJoinable = 5,
			LevelNotHighEnough = 6,
			LevelNotUnlocked = 7,
			NetworkTimeout = 8,
			NoLongerAvailable = 9,
			UpdateRequired = 10,
			TutorialRequired = 11
		};
	}
}
