#pragma once
#include <BNMIncludes.hpp>

#undef Base
#undef Authenticode
#undef Authenticode_TS
#undef SSL
#undef BasicConstraints
#undef NtAuth
namespace System {
	namespace Net {
		enum class ChainPolicyType : int
		{
			Base = 1,
			Authenticode = 2,
			Authenticode_TS = 3,
			SSL = 4,
			BasicConstraints = 5,
			NtAuth = 6
		};
	}
}
