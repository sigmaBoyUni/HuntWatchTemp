#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Handled
#undef Unhandled
#undef Unavailable
namespace Oculus {
	namespace Platform {
		enum class ReportRequestResponse : int
		{
			Unknown = 0,
			Handled = 1,
			Unhandled = 2,
			Unavailable = 3
		};
	}
}
