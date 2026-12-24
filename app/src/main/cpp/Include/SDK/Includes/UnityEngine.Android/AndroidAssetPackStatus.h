#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Pending
#undef Downloading
#undef Transferring
#undef Completed
#undef Failed
#undef Canceled
#undef WaitingForWifi
#undef NotInstalled
namespace UnityEngine {
	namespace Android {
		enum class AndroidAssetPackStatus : int
		{
			Unknown = 0,
			Pending = 1,
			Downloading = 2,
			Transferring = 3,
			Completed = 4,
			Failed = 5,
			Canceled = 6,
			WaitingForWifi = 7,
			NotInstalled = 8
		};
	}
}
