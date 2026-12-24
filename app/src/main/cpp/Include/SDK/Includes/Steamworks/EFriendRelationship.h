#pragma once
#include <BNMIncludes.hpp>

#undef k_EFriendRelationshipNone
#undef k_EFriendRelationshipBlocked
#undef k_EFriendRelationshipRequestRecipient
#undef k_EFriendRelationshipFriend
#undef k_EFriendRelationshipRequestInitiator
#undef k_EFriendRelationshipIgnored
#undef k_EFriendRelationshipIgnoredFriend
#undef k_EFriendRelationshipSuggested_DEPRECATED
#undef k_EFriendRelationshipMax
namespace Steamworks {
	enum class EFriendRelationship : int
	{
		k_EFriendRelationshipNone = 0,
		k_EFriendRelationshipBlocked = 1,
		k_EFriendRelationshipRequestRecipient = 2,
		k_EFriendRelationshipFriend = 3,
		k_EFriendRelationshipRequestInitiator = 4,
		k_EFriendRelationshipIgnored = 5,
		k_EFriendRelationshipIgnoredFriend = 6,
		k_EFriendRelationshipSuggested_DEPRECATED = 7,
		k_EFriendRelationshipMax = 8
	};
}
