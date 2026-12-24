#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Always
#undef Sometimes
namespace System {
	namespace Runtime {
		namespace CompilerServices {
			enum class LoadHint : int
			{
				Default = 0,
				Always = 1,
				Sometimes = 2
			};
		}
	}
}
