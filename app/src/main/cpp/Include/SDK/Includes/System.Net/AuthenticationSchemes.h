#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Digest
#undef Negotiate
#undef Ntlm
#undef Basic
#undef Anonymous
#undef IntegratedWindowsAuthentication
namespace System {
	namespace Net {
		enum class AuthenticationSchemes : int
		{
			None = 0,
			Digest = 1,
			Negotiate = 2,
			Ntlm = 4,
			Basic = 8,
			Anonymous = 32768,
			IntegratedWindowsAuthentication = 6
		};
	}
}
