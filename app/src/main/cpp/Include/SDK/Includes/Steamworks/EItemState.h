#pragma once
#include <BNMIncludes.hpp>

#undef k_EItemStateNone
#undef k_EItemStateSubscribed
#undef k_EItemStateLegacyItem
#undef k_EItemStateInstalled
#undef k_EItemStateNeedsUpdate
#undef k_EItemStateDownloading
#undef k_EItemStateDownloadPending
namespace Steamworks {
	enum class EItemState : int
	{
		k_EItemStateNone = 0,
		k_EItemStateSubscribed = 1,
		k_EItemStateLegacyItem = 2,
		k_EItemStateInstalled = 4,
		k_EItemStateNeedsUpdate = 8,
		k_EItemStateDownloading = 16,
		k_EItemStateDownloadPending = 32
	};
}
