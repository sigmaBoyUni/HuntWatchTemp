#pragma once
#include <BNMIncludes.hpp>

#undef ButtonPress_0
#undef ButtonPress_1
#undef ButtonPress_2
#undef ButtonPress_3
#undef CouldntFindSystemOverlay
#undef CouldntFindOrCreateClientOverlay
#undef ApplicationQuit
namespace OVR {
	namespace OpenVR {
		enum class VRMessageOverlayResponse : int
		{
			ButtonPress_0 = 0,
			ButtonPress_1 = 1,
			ButtonPress_2 = 2,
			ButtonPress_3 = 3,
			CouldntFindSystemOverlay = 4,
			CouldntFindOrCreateClientOverlay = 5,
			ApplicationQuit = 6
		};
	}
}
