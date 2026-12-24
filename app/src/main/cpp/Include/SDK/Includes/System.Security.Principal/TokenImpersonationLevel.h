#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Anonymous
#undef Identification
#undef Impersonation
#undef Delegation
namespace System {
	namespace Security {
		namespace Principal {
			enum class TokenImpersonationLevel : int
			{
				None = 0,
				Anonymous = 1,
				Identification = 2,
				Impersonation = 3,
				Delegation = 4
			};
		}
	}
}
