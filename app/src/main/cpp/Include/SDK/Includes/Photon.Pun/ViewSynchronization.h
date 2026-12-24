#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef ReliableDeltaCompressed
#undef Unreliable
#undef UnreliableOnChange
namespace Photon {
	namespace Pun {
		enum class ViewSynchronization : int
		{
			Off = 0,
			ReliableDeltaCompressed = 1,
			Unreliable = 2,
			UnreliableOnChange = 3
		};
	}
}
