#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Collect
#undef Optional
#undef Skip
namespace Oculus {
	namespace Platform {
		enum class AbuseReportVideoMode : int
		{
			Unknown = 0,
			Collect = 1,
			Optional = 2,
			Skip = 3
		};
	}
}
