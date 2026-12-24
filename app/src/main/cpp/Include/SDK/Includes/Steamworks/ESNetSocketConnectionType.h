#pragma once
#include <BNMIncludes.hpp>

#undef k_ESNetSocketConnectionTypeNotConnected
#undef k_ESNetSocketConnectionTypeUDP
#undef k_ESNetSocketConnectionTypeUDPRelay
namespace Steamworks {
	enum class ESNetSocketConnectionType : int
	{
		k_ESNetSocketConnectionTypeNotConnected = 0,
		k_ESNetSocketConnectionTypeUDP = 1,
		k_ESNetSocketConnectionTypeUDPRelay = 2
	};
}
