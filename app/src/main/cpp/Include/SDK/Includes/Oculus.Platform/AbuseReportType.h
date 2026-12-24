#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Object
#undef User
namespace Oculus {
	namespace Platform {
		enum class AbuseReportType : int
		{
			Unknown = 0,
			Object = 1,
			User = 2
		};
	}
}
