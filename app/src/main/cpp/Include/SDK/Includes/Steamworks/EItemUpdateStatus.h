#pragma once
#include <BNMIncludes.hpp>

#undef k_EItemUpdateStatusInvalid
#undef k_EItemUpdateStatusPreparingConfig
#undef k_EItemUpdateStatusPreparingContent
#undef k_EItemUpdateStatusUploadingContent
#undef k_EItemUpdateStatusUploadingPreviewFile
#undef k_EItemUpdateStatusCommittingChanges
namespace Steamworks {
	enum class EItemUpdateStatus : int
	{
		k_EItemUpdateStatusInvalid = 0,
		k_EItemUpdateStatusPreparingConfig = 1,
		k_EItemUpdateStatusPreparingContent = 2,
		k_EItemUpdateStatusUploadingContent = 3,
		k_EItemUpdateStatusUploadingPreviewFile = 4,
		k_EItemUpdateStatusCommittingChanges = 5
	};
}
