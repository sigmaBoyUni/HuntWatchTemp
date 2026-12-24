#pragma once
#include <BNMIncludes.hpp>

#undef Null
#undef Initial
#undef Active
#undef Renewing
#undef Expired
namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Lifetime {
				enum class LeaseState : int
				{
					Null = 0,
					Initial = 1,
					Active = 2,
					Renewing = 3,
					Expired = 4
				};
			}
		}
	}
}
