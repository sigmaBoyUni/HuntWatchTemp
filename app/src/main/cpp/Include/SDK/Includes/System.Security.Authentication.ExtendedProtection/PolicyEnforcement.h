#pragma once
#include <BNMIncludes.hpp>

#undef Never
#undef WhenSupported
#undef Always
namespace System {
	namespace Security {
		namespace Authentication {
			namespace ExtendedProtection {
				enum class PolicyEnforcement : int
				{
					Never = 0,
					WhenSupported = 1,
					Always = 2
				};
			}
		}
	}
}
