#pragma once
#include <BNMIncludes.hpp>

#undef kSessionStopped
#undef kSessionStarted
#undef kSessionPaused
#undef kSessionResumed
namespace UnityEngine {
	namespace Analytics {
		enum class AnalyticsSessionState : int
		{
			kSessionStopped = 0,
			kSessionStarted = 1,
			kSessionPaused = 2,
			kSessionResumed = 3
		};
	}
}
