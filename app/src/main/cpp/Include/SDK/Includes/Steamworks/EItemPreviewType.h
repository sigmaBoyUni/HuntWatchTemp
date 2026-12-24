#pragma once
#include <BNMIncludes.hpp>

#undef k_EItemPreviewType_Image
#undef k_EItemPreviewType_YouTubeVideo
#undef k_EItemPreviewType_Sketchfab
#undef k_EItemPreviewType_EnvironmentMap_HorizontalCross
#undef k_EItemPreviewType_EnvironmentMap_LatLong
#undef k_EItemPreviewType_ReservedMax
namespace Steamworks {
	enum class EItemPreviewType : int
	{
		k_EItemPreviewType_Image = 0,
		k_EItemPreviewType_YouTubeVideo = 1,
		k_EItemPreviewType_Sketchfab = 2,
		k_EItemPreviewType_EnvironmentMap_HorizontalCross = 3,
		k_EItemPreviewType_EnvironmentMap_LatLong = 4,
		k_EItemPreviewType_ReservedMax = 255
	};
}
