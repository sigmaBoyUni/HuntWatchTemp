#pragma once
#include <BNMIncludes.hpp>

#undef CheckForError
#undef RequestStarted
#undef WriteReady
#undef ReadReady
#undef ReleaseConnection
namespace GlobalNamespace {
	enum class RequestStage : int
	{
		CheckForError = 0,
		RequestStarted = 1,
		WriteReady = 2,
		ReadReady = 3,
		ReleaseConnection = 4
	};
}
