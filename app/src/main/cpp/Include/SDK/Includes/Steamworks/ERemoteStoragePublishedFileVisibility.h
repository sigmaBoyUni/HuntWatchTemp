#pragma once
#include <BNMIncludes.hpp>

#undef k_ERemoteStoragePublishedFileVisibilityPublic
#undef k_ERemoteStoragePublishedFileVisibilityFriendsOnly
#undef k_ERemoteStoragePublishedFileVisibilityPrivate
#undef k_ERemoteStoragePublishedFileVisibilityUnlisted
namespace Steamworks {
	enum class ERemoteStoragePublishedFileVisibility : int
	{
		k_ERemoteStoragePublishedFileVisibilityPublic = 0,
		k_ERemoteStoragePublishedFileVisibilityFriendsOnly = 1,
		k_ERemoteStoragePublishedFileVisibilityPrivate = 2,
		k_ERemoteStoragePublishedFileVisibilityUnlisted = 3
	};
}
