#pragma once
#include <BNMIncludes.hpp>

#undef Hidden
#undef Maximized
#undef Minimized
#undef Normal
namespace System {
	namespace Diagnostics {
		enum class ProcessWindowStyle : int
		{
			Hidden = 1,
			Maximized = 3,
			Minimized = 2,
			Normal = 0
		};
	}
}
