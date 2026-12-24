#pragma once
#include <BNMIncludes.hpp>

#undef k_EUserUGCListSortOrder_CreationOrderDesc
#undef k_EUserUGCListSortOrder_CreationOrderAsc
#undef k_EUserUGCListSortOrder_TitleAsc
#undef k_EUserUGCListSortOrder_LastUpdatedDesc
#undef k_EUserUGCListSortOrder_SubscriptionDateDesc
#undef k_EUserUGCListSortOrder_VoteScoreDesc
#undef k_EUserUGCListSortOrder_ForModeration
namespace Steamworks {
	enum class EUserUGCListSortOrder : int
	{
		k_EUserUGCListSortOrder_CreationOrderDesc = 0,
		k_EUserUGCListSortOrder_CreationOrderAsc = 1,
		k_EUserUGCListSortOrder_TitleAsc = 2,
		k_EUserUGCListSortOrder_LastUpdatedDesc = 3,
		k_EUserUGCListSortOrder_SubscriptionDateDesc = 4,
		k_EUserUGCListSortOrder_VoteScoreDesc = 5,
		k_EUserUGCListSortOrder_ForModeration = 6
	};
}
