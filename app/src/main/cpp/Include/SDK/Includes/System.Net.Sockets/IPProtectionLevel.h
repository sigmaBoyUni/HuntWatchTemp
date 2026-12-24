#pragma once
#include <BNMIncludes.hpp>

#undef Unspecified
#undef Unrestricted
#undef EdgeRestricted
#undef Restricted
namespace System {
	namespace Net {
		namespace Sockets {
			enum class IPProtectionLevel : int
			{
				Unspecified = -1,
				Unrestricted = 10,
				EdgeRestricted = 20,
				Restricted = 30
			};
		}
	}
}
