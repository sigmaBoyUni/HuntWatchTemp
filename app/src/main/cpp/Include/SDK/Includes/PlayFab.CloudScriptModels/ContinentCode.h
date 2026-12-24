#pragma once
#include <BNMIncludes.hpp>

#undef AF
#undef AN
#undef AS
#undef EU
#undef NA
#undef OC
#undef SA
#undef Unknown
namespace PlayFab {
	namespace CloudScriptModels {
		enum class ContinentCode : int
		{
			AF = 0,
			AN = 1,
			AS = 2,
			EU = 3,
			NA = 4,
			OC = 5,
			SA = 6,
			Unknown = 7
		};
	}
}
