#pragma once
#include <BNMIncludes.hpp>

#undef Read
#undef Write
#undef Renegotiate
#undef Shutdown
namespace GlobalNamespace {
	enum class OperationType : int
	{
		Read = 0,
		Write = 1,
		Renegotiate = 2,
		Shutdown = 3
	};
}
