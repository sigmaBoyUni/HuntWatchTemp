#pragma once
#include <BNMIncludes.hpp>

#undef Singleton
#undef SingleCall
namespace System {
	namespace Runtime {
		namespace Remoting {
			enum class WellKnownObjectMode : int
			{
				Singleton = 1,
				SingleCall = 2
			};
		}
	}
}
