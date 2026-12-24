#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Join
#undef Leave
#undef Invite
#undef Uninvite
namespace Oculus {
	namespace Platform {
		enum class PartyUpdateAction : int
		{
			Unknown = 0,
			Join = 1,
			Leave = 2,
			Invite = 3,
			Uninvite = 4
		};
	}
}
