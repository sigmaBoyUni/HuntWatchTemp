#pragma once
#include <BNMIncludes.hpp>

#undef Demand
#undef $Assert
#undef Deny
#undef PermitOnly
#undef LinkDemand
#undef InheritanceDemand
#undef RequestMinimum
#undef RequestOptional
#undef RequestRefuse
namespace System {
	namespace Security {
		namespace Permissions {
			enum class SecurityAction : int
			{
				Demand = 2,
				$Assert = 3,
				Deny = 4,
				PermitOnly = 5,
				LinkDemand = 6,
				InheritanceDemand = 7,
				RequestMinimum = 8,
				RequestOptional = 9,
				RequestRefuse = 10
			};
		}
	}
}
