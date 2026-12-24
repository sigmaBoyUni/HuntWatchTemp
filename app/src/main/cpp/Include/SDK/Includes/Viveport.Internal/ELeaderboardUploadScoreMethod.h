#pragma once
#include <BNMIncludes.hpp>

#undef k_ELeaderboardUploadScoreMethodNone
#undef k_ELeaderboardUploadScoreMethodKeepBest
#undef k_ELeaderboardUploadScoreMethodForceUpdate
namespace Viveport {
	namespace Internal {
		enum class ELeaderboardUploadScoreMethod : int
		{
			k_ELeaderboardUploadScoreMethodNone = 0,
			k_ELeaderboardUploadScoreMethodKeepBest = 1,
			k_ELeaderboardUploadScoreMethodForceUpdate = 2
		};
	}
}
