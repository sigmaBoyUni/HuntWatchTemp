#pragma once
#include <BNMIncludes.hpp>

#undef NotLoggedIn
#undef LoggedIn
#undef LoggedInButNeedsRelogin
#undef ReloginFailed
namespace System {
	namespace Net {
		enum class FtpLoginState : BNM::Types::byte
		{
			NotLoggedIn = 0,
			LoggedIn = 1,
			LoggedInButNeedsRelogin = 2,
			ReloginFailed = 3
		};
	}
}
