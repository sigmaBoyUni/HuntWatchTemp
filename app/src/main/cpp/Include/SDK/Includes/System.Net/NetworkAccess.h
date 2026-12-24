#pragma once
#include <BNMIncludes.hpp>

#undef Accept
#undef Connect
namespace System {
	namespace Net {
		enum class NetworkAccess : int
		{
			Accept = 128,
			Connect = 64
		};
	}
}
