#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef Unknown
#undef NoPackageSet
#undef NoFbConnect
#undef NoSessionId
#undef MissingParameters
namespace Oculus {
	namespace Platform {
		enum class LivestreamingStartStatus : int
		{
			Success = 1,
			Unknown = 0,
			NoPackageSet = -1,
			NoFbConnect = -2,
			NoSessionId = -3,
			MissingParameters = -4
		};
	}
}
