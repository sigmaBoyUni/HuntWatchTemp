#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef AllVisible
#undef Participating
#undef Invited
#undef ParticipatingOrInvited
namespace Oculus {
	namespace Platform {
		enum class ChallengeViewerFilter : int
		{
			Unknown = 0,
			AllVisible = 1,
			Participating = 2,
			Invited = 3,
			ParticipatingOrInvited = 4
		};
	}
}
