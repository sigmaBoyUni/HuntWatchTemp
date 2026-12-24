#pragma once
#include <BNMIncludes.hpp>

#undef GpBinaryV16
#undef GpBinaryV18
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class SerializationProtocol : int
			{
				GpBinaryV16 = 0,
				GpBinaryV18 = 1
			};
		}
	}
}
