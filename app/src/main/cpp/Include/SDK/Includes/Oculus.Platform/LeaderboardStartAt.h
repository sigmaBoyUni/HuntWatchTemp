#pragma once
#include <BNMIncludes.hpp>

#undef Top
#undef CenteredOnViewer
#undef CenteredOnViewerOrTop
#undef Unknown
namespace Oculus {
	namespace Platform {
		enum class LeaderboardStartAt : int
		{
			Top = 0,
			CenteredOnViewer = 1,
			CenteredOnViewerOrTop = 2,
			Unknown = 3
		};
	}
}
