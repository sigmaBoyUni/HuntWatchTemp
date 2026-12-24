#pragma once
#include <BNMIncludes.hpp>

#undef k_EChatEntryTypeInvalid
#undef k_EChatEntryTypeChatMsg
#undef k_EChatEntryTypeTyping
#undef k_EChatEntryTypeInviteGame
#undef k_EChatEntryTypeEmote
#undef k_EChatEntryTypeLeftConversation
#undef k_EChatEntryTypeEntered
#undef k_EChatEntryTypeWasKicked
#undef k_EChatEntryTypeWasBanned
#undef k_EChatEntryTypeDisconnected
#undef k_EChatEntryTypeHistoricalChat
#undef k_EChatEntryTypeLinkBlocked
namespace Steamworks {
	enum class EChatEntryType : int
	{
		k_EChatEntryTypeInvalid = 0,
		k_EChatEntryTypeChatMsg = 1,
		k_EChatEntryTypeTyping = 2,
		k_EChatEntryTypeInviteGame = 3,
		k_EChatEntryTypeEmote = 4,
		k_EChatEntryTypeLeftConversation = 6,
		k_EChatEntryTypeEntered = 7,
		k_EChatEntryTypeWasKicked = 8,
		k_EChatEntryTypeWasBanned = 9,
		k_EChatEntryTypeDisconnected = 10,
		k_EChatEntryTypeHistoricalChat = 11,
		k_EChatEntryTypeLinkBlocked = 14
	};
}
