#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef MutualAuthRequested
#undef MutualAuthRequired
namespace System {
	namespace Net {
		namespace Security {
			enum class AuthenticationLevel : int
			{
				None = 0,
				MutualAuthRequested = 1,
				MutualAuthRequired = 2
			};
		}
	}
}
