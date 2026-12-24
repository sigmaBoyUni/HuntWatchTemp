#pragma once
#include <BNMIncludes.hpp>

#undef Unreliable
#undef Reliable
#undef UnreliableUnsequenced
#undef ReliableUnsequenced
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class DeliveryMode : int
			{
				Unreliable = 0,
				Reliable = 1,
				UnreliableUnsequenced = 2,
				ReliableUnsequenced = 3
			};
		}
	}
}
