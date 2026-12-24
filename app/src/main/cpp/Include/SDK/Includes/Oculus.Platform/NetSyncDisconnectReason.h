#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef LocalTerminated
#undef ServerTerminated
#undef Failed
#undef Lost
namespace Oculus {
	namespace Platform {
		enum class NetSyncDisconnectReason : int
		{
			Unknown = 0,
			LocalTerminated = 1,
			ServerTerminated = 2,
			Failed = 3,
			Lost = 4
		};
	}
}
