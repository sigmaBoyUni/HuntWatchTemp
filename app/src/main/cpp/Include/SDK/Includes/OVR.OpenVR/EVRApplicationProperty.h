#pragma once
#include <BNMIncludes.hpp>

#undef Name_String
#undef LaunchType_String
#undef WorkingDirectory_String
#undef BinaryPath_String
#undef Arguments_String
#undef URL_String
#undef Description_String
#undef NewsURL_String
#undef ImagePath_String
#undef Source_String
#undef ActionManifestURL_String
#undef IsDashboardOverlay_Bool
#undef IsTemplate_Bool
#undef IsInstanced_Bool
#undef IsInternal_Bool
#undef WantsCompositorPauseInStandby_Bool
#undef LastLaunchTime_Uint64
namespace OVR {
	namespace OpenVR {
		enum class EVRApplicationProperty : int
		{
			Name_String = 0,
			LaunchType_String = 11,
			WorkingDirectory_String = 12,
			BinaryPath_String = 13,
			Arguments_String = 14,
			URL_String = 15,
			Description_String = 50,
			NewsURL_String = 51,
			ImagePath_String = 52,
			Source_String = 53,
			ActionManifestURL_String = 54,
			IsDashboardOverlay_Bool = 60,
			IsTemplate_Bool = 61,
			IsInstanced_Bool = 62,
			IsInternal_Bool = 63,
			WantsCompositorPauseInStandby_Bool = 64,
			LastLaunchTime_Uint64 = 70
		};
	}
}
