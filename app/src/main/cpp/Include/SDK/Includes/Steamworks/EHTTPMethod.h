#pragma once
#include <BNMIncludes.hpp>

#undef k_EHTTPMethodInvalid
#undef k_EHTTPMethodGET
#undef k_EHTTPMethodHEAD
#undef k_EHTTPMethodPOST
#undef k_EHTTPMethodPUT
#undef k_EHTTPMethodDELETE
#undef k_EHTTPMethodOPTIONS
#undef k_EHTTPMethodPATCH
namespace Steamworks {
	enum class EHTTPMethod : int
	{
		k_EHTTPMethodInvalid = 0,
		k_EHTTPMethodGET = 1,
		k_EHTTPMethodHEAD = 2,
		k_EHTTPMethodPOST = 3,
		k_EHTTPMethodPUT = 4,
		k_EHTTPMethodDELETE = 5,
		k_EHTTPMethodOPTIONS = 6,
		k_EHTTPMethodPATCH = 7
	};
}
