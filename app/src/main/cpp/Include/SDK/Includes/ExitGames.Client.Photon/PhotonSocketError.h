#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef Skipped
#undef NoData
#undef Exception
#undef Busy
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class PhotonSocketError : int
			{
				Success = 0,
				Skipped = 1,
				NoData = 2,
				Exception = 3,
				Busy = 4
			};
		}
	}
}
