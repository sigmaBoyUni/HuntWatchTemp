#pragma once
#include <BNMIncludes.hpp>

#undef k_EP2PSendUnreliable
#undef k_EP2PSendUnreliableNoDelay
#undef k_EP2PSendReliable
#undef k_EP2PSendReliableWithBuffering
namespace Steamworks {
	enum class EP2PSend : int
	{
		k_EP2PSendUnreliable = 0,
		k_EP2PSendUnreliableNoDelay = 1,
		k_EP2PSendReliable = 2,
		k_EP2PSendReliableWithBuffering = 3
	};
}
