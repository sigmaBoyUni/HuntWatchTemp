#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Handshake
#undef Authenticated
#undef Renegotiate
#undef Read
#undef Write
#undef Close
namespace GlobalNamespace {
	enum class Operation : int
	{
		None = 0,
		Handshake = 1,
		Authenticated = 2,
		Renegotiate = 3,
		Read = 4,
		Write = 5,
		Close = 6
	};
}
