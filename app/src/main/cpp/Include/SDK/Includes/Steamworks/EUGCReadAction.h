#pragma once
#include <BNMIncludes.hpp>

#undef k_EUGCRead_ContinueReadingUntilFinished
#undef k_EUGCRead_ContinueReading
#undef k_EUGCRead_Close
namespace Steamworks {
	enum class EUGCReadAction : int
	{
		k_EUGCRead_ContinueReadingUntilFinished = 0,
		k_EUGCRead_ContinueReading = 1,
		k_EUGCRead_Close = 2
	};
}
