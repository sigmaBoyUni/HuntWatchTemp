#pragma once
#include <BNMIncludes.hpp>

#undef k_EChatRoomEnterResponseSuccess
#undef k_EChatRoomEnterResponseDoesntExist
#undef k_EChatRoomEnterResponseNotAllowed
#undef k_EChatRoomEnterResponseFull
#undef k_EChatRoomEnterResponseError
#undef k_EChatRoomEnterResponseBanned
#undef k_EChatRoomEnterResponseLimited
#undef k_EChatRoomEnterResponseClanDisabled
#undef k_EChatRoomEnterResponseCommunityBan
#undef k_EChatRoomEnterResponseMemberBlockedYou
#undef k_EChatRoomEnterResponseYouBlockedMember
#undef k_EChatRoomEnterResponseRatelimitExceeded
namespace Steamworks {
	enum class EChatRoomEnterResponse : int
	{
		k_EChatRoomEnterResponseSuccess = 1,
		k_EChatRoomEnterResponseDoesntExist = 2,
		k_EChatRoomEnterResponseNotAllowed = 3,
		k_EChatRoomEnterResponseFull = 4,
		k_EChatRoomEnterResponseError = 5,
		k_EChatRoomEnterResponseBanned = 6,
		k_EChatRoomEnterResponseLimited = 7,
		k_EChatRoomEnterResponseClanDisabled = 8,
		k_EChatRoomEnterResponseCommunityBan = 9,
		k_EChatRoomEnterResponseMemberBlockedYou = 10,
		k_EChatRoomEnterResponseYouBlockedMember = 11,
		k_EChatRoomEnterResponseRatelimitExceeded = 15
	};
}
