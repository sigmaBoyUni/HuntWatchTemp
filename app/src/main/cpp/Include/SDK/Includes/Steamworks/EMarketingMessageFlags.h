#pragma once
#include <BNMIncludes.hpp>

#undef k_EMarketingMessageFlagsNone
#undef k_EMarketingMessageFlagsHighPriority
#undef k_EMarketingMessageFlagsPlatformWindows
#undef k_EMarketingMessageFlagsPlatformMac
#undef k_EMarketingMessageFlagsPlatformLinux
#undef k_EMarketingMessageFlagsPlatformRestrictions
namespace Steamworks {
	enum class EMarketingMessageFlags : int
	{
		k_EMarketingMessageFlagsNone = 0,
		k_EMarketingMessageFlagsHighPriority = 1,
		k_EMarketingMessageFlagsPlatformWindows = 2,
		k_EMarketingMessageFlagsPlatformMac = 4,
		k_EMarketingMessageFlagsPlatformLinux = 8,
		k_EMarketingMessageFlagsPlatformRestrictions = 14
	};
}
