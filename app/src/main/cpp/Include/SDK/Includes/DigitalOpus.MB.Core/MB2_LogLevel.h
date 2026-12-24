#pragma once
#include <BNMIncludes.hpp>

#undef none
#undef error
#undef warn
#undef info
#undef debug
#undef trace
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB2_LogLevel : int
			{
				none = 0,
				error = 1,
				warn = 2,
				info = 3,
				debug = 4,
				trace = 5
			};
		}
	}
}
